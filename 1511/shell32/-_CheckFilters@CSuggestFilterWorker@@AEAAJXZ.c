/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x180336C20
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180336890 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18003D494 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180336F40 (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     IsEqualCondition @ 0x180504308 (IsEqualCondition.c)
 */

__int64 __fastcall CSuggestFilterWorker::_CheckFilters(CSuggestFilterWorker *this)
{
  int v2; // esi
  __int64 v3; // rax
  int v4; // r14d
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v8; // [rsp+20h] [rbp-40h]
  struct IFilterCondition *v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-28h] BYREF
  struct ICondition *v12; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v13; // [rsp+48h] [rbp-18h] BYREF
  PCWSTR psz2; // [rsp+50h] [rbp-10h] BYREF

  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
  {
    v2 = 0;
    if ( (int)CSuggestFilterWorker::_GetAppliedFilters(this, &v9) >= 0 )
    {
      v3 = *((_QWORD *)this + 20);
      v4 = 0;
      if ( v3 )
        LODWORD(v3) = *(_DWORD *)v3;
      v3 = (int)v3;
      v5 = 0LL;
      v8 = (int)v3;
      do
      {
        if ( v4 || v5 >= v3 )
          break;
        v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 8LL) + 8 * v5);
        v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
               v6,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v10);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, PCWSTR *))(*(_QWORD *)v9 + 64LL))(
                 v9,
                 0LL,
                 &psz1);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &psz2);
            if ( v2 >= 0 )
            {
              LOBYTE(v4) = StrCmpIW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz2);
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)v9 + 88LL))(
                     v9,
                     &v12);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)v10 + 88LL))(v10, &v13);
                if ( v2 >= 0 )
                {
                  v4 = IsEqualCondition(v12, v13, 0LL);
                  ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
                }
                ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
              }
            }
          }
        }
        SafeRelease<IShellItemArray>(&v10);
        if ( v2 >= 0 && v4 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, 2LL);
        v3 = v8;
        ++v5;
      }
      while ( v2 >= 0 );
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
