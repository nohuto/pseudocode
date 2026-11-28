/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1803F59CC
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1803F64C0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_Sort @ 0x1800BC9E0 (DSA_Sort.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801E5DD0 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x1803F44B8 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_GenerateIndex(CMCEnumJob *this)
{
  int *v1; // rax
  signed int v3; // ebx
  int v4; // esi
  HDSA v5; // rax
  HDSA *v6; // r14
  LCID ThreadLocale; // r15d
  int v8; // ebp
  struct _DSA *v9; // rcx
  const WCHAR **ItemPtr; // rax
  __int64 v11; // r9
  int CanContinue; // eax
  unsigned int v13; // ecx
  __int64 *v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  struct tagTEXT_SOURCE v17; // [rsp+30h] [rbp-38h] BYREF

  v1 = (int *)*((_QWORD *)this + 8);
  v3 = -2147467259;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  if ( v4 )
  {
    v5 = g_pfn_DSA_Create(16, v4);
    v6 = (HDSA *)((char *)this + 72);
    *((_QWORD *)this + 9) = v5;
    v3 = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      ThreadLocale = GetThreadLocale();
      v8 = 0;
      do
      {
        if ( !(unsigned int)CMCJob::CanContinue((HANDLE *)this) || v8 >= v4 )
          break;
        v9 = (struct _DSA *)*((_QWORD *)this + 8);
        *((_BYTE *)this + 96) = 0;
        ItemPtr = (const WCHAR **)g_pfn_DSA_GetItemPtr(v9, v8);
        *((_QWORD *)this + 11) = ItemPtr;
        v17.awcBuffer = 0LL;
        *(_QWORD *)&v17.iEnd = 0LL;
        v17.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
        v17.awcBuffer = *ItemPtr;
        v17.iEnd = lstrlenW(*ItemPtr);
        v3 = SHBreakText(
               (const struct _GUID *)ThreadLocale,
               &v17,
               (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
               v11);
        if ( v3 >= 0 && !*((_BYTE *)this + 96) )
        {
          v15 = (__int64 *)*((_QWORD *)this + 11);
          v16 = 0LL;
          v16 = *v15;
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 9, &v15);
        }
        ++v8;
      }
      while ( v3 >= 0 );
    }
    if ( v3 >= 0 && (unsigned int)CMCJob::CanContinue((HANDLE *)this) )
    {
      if ( *v6 )
        g_pfn_DSA_Sort(*v6, CMCEnumJob::s_IndexStringSort, 0LL);
      v3 = 0;
    }
  }
  CanContinue = CMCJob::CanContinue((HANDLE *)this);
  v13 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v13;
}
