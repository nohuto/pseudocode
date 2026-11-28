/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1804835D4
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1804841A0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x180481E38 (-CanContinue@CMCJob@@IEAAHXZ.c)
 *     SHBreakText @ 0x180508348 (SHBreakText.c)
 */

__int64 __fastcall CMCEnumJob::_GenerateIndex(CMCEnumJob *this)
{
  int *v1; // rax
  int v3; // edi
  int v4; // esi
  HDSA v5; // rax
  HDSA *v6; // r14
  LCID ThreadLocale; // r15d
  int v8; // ebp
  struct _DSA *v9; // rcx
  LPCWSTR *ItemPtr; // rax
  _QWORD *v11; // rcx
  int CanContinue; // eax
  unsigned int v13; // ecx
  _QWORD *v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall *v17)(struct tagTEXT_SOURCE *); // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]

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
    if ( v5 )
    {
      v3 = 0;
      ThreadLocale = GetThreadLocale();
      v8 = 0;
      do
      {
        if ( !(unsigned int)CMCJob::CanContinue((HANDLE *)this) || v8 >= v4 )
          break;
        v9 = (struct _DSA *)*((_QWORD *)this + 8);
        *((_BYTE *)this + 96) = 0;
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v9, v8);
        *((_QWORD *)this + 11) = ItemPtr;
        v18 = 0LL;
        v19 = 0LL;
        v17 = CWordMatch::s_FillTextBuffer;
        v18 = *ItemPtr;
        LODWORD(v19) = lstrlenW(*ItemPtr);
        v3 = SHBreakText(ThreadLocale, &v17, (char *)this + 48);
        if ( v3 >= 0 && !*((_BYTE *)this + 96) )
        {
          v11 = (_QWORD *)*((_QWORD *)this + 11);
          v16 = 0LL;
          v15 = v11;
          v16 = *v11;
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 9, &v15);
        }
        ++v8;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 && (unsigned int)CMCJob::CanContinue((HANDLE *)this) )
      {
        if ( *v6 )
          g_pfn_DSA_Sort(*v6, CMCEnumJob::s_IndexStringSort, 0LL);
        v3 = 0;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  CanContinue = CMCJob::CanContinue((HANDLE *)this);
  v13 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v13;
}
