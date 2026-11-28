/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180097DC0 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180097E98 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180097F6C (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18009816C (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800983D0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800985AC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180098E7C (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180098EB0 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180098F40 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800D9C14 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  int v2; // eax
  struct _DSA *v3; // rbx
  HDPA v4; // rsi
  int appended; // edi
  int v6; // r15d
  __int64 v7; // r12
  int v8; // eax
  char *v9; // rdi
  __int64 i; // rcx
  int v11; // eax
  float v12; // xmm0_4
  int v13; // edi
  unsigned int v15; // esi
  const unsigned __int16 **ItemPtr; // rax
  HDPA v17; // [rsp+28h] [rbp-89h] BYREF
  HDSA v18; // [rsp+30h] [rbp-81h] BYREF
  LPCWCH v19; // [rsp+38h] [rbp-79h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h]
  _QWORD v21[2]; // [rsp+48h] [rbp-69h] BYREF
  unsigned int cItemGrow[4]; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-49h] BYREF
  char v24; // [rsp+78h] [rbp-39h] BYREF
  int v25; // [rsp+A0h] [rbp-11h]
  __int64 v26; // [rsp+A4h] [rbp-Dh]
  int v27; // [rsp+B8h] [rbp+7h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession((const WCHAR *)this);
  cItemGrow[0] = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    cItemGrow);
  v2 = cItemGrow[0];
  if ( cItemGrow[0] <= 0xF )
    v2 = 15;
  v17 = 0LL;
  cItemGrow[0] = v2;
  if ( (int)CUADBLog::_EnumCountObjects((__int64)this, &v17) >= 0 )
  {
    v18 = g_pfn_DSA_Create(16, cItemGrow[0]);
    v3 = v18;
    if ( v18 )
    {
      v4 = v17;
      appended = 0;
      v6 = 0;
      v7 = 0LL;
      do
      {
        if ( v4 )
          v8 = *(_DWORD *)v4;
        else
          v8 = 0;
        if ( v6 >= v8 )
          break;
        v19 = (LPCWCH)this;
        v20 = *(_QWORD *)(v7 + *((_QWORD *)v4 + 1));
        memset_0(v23, 0, 0x48uLL);
        v25 = -1;
        v9 = &v24;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v9 = -1082130432;
          v9 += 4;
        }
        v27 &= 0xFFFFFFF8;
        if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
          v11 = CUADBLog::s_Read(v23, 0x48u, &v19);
        else
          v11 = CUADBLog::s_Nrw3Info(v23, 0x48u, &v19);
        appended = v11;
        if ( v11 >= 0 )
        {
          v27 |= 1u;
          appended = CUACount::Initialize((CUACount *)v23, (CUADBLog *)((char *)this + 1224));
          if ( appended >= 0 )
          {
            v12 = CUACount::_Calculate_r0((CUACount *)v23);
            if ( CUACount::_CalcWeightedAverage((CUACount *)v23, v12) == 0.0 )
            {
              v21[0] = v20;
              v21[1] = v26;
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v18, v21);
            }
          }
        }
        ++v6;
        v7 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v13 = *(_DWORD *)v3;
        if ( *(_DWORD *)v3 > cItemGrow[0] )
        {
          if ( g_pfn_DSA_Sort(v3, CompareDEADCOUNTS, 0LL) )
          {
            v15 = 0;
            if ( v13 != cItemGrow[0] )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v3, v15);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v15;
              }
              while ( v15 < v13 - cItemGrow[0] );
            }
          }
        }
      }
      DSA_Destroy(v3);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v17);
  }
  CUADBLog::_UnlockLong(this);
  if ( v17 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v17);
  return 0LL;
}
