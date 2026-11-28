/*
 * XREFs of ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1802A8E10
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802AE990 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::AutoSizeAllColumns(CDefView *this)
{
  HWND v2; // rcx
  __int64 v3; // rdi
  unsigned int i; // esi
  HWND v5; // rcx
  int v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 30);
  if ( v2 )
    SendMessageW(v2, 0xBu, 0LL, 0LL);
  v3 = *((_QWORD *)this + 113);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 120LL))(
         v3,
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    for ( i = 0; (int)i < v6; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, i, v8) >= 0 )
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)this + 102) + 288LL))(
          *((_QWORD *)this + 102),
          v8,
          1LL);
    }
  }
  v5 = (HWND)*((_QWORD *)this + 30);
  if ( v5 )
    SendMessageW(v5, 0xBu, 1uLL, 0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
}
