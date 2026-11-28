/*
 * XREFs of ??$ResultFromException@V_lambda_36d5b32da725862d742a37898a4a9aad_@@@wil@@YAJ$$QEAV_lambda_36d5b32da725862d742a37898a4a9aad_@@@Z @ 0x180044D8C
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180192F2C (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_36d5b32da725862d742a37898a4a9aad_>(__int64 a1)
{
  int v2; // eax
  wil *v3; // rcx
  __int64 result; // rax

  try
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 112LL) + 16LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL));
    v3 = *(wil **)a1;
    **(_DWORD **)a1 = v2;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
