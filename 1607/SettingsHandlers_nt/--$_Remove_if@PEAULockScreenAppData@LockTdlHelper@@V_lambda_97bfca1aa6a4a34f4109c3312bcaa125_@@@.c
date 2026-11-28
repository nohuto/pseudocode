/*
 * XREFs of ??$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_97bfca1aa6a4a34f4109c3312bcaa125_@@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@0V_lambda_97bfca1aa6a4a34f4109c3312bcaa125_@@@Z @ 0x1802D37A8
 * Callers:
 *     _lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator() @ 0x1802D4428 (_lambda_452eb34ca6226ffe8f6eb263f05ba07f_--operator().c)
 * Callees:
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802D3E14 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

__int64 __fastcall std::_Remove_if<LockTdlHelper::LockScreenAppData *,_lambda_97bfca1aa6a4a34f4109c3312bcaa125_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  __int64 v5; // rcx

  v3 = a1;
  for ( i = a1 + 176; i != a2; i += 176LL )
  {
    if ( *(_DWORD *)(i + 164) )
    {
      v5 = v3;
      v3 += 176LL;
      LockTdlHelper::LockScreenAppData::operator=(v5, i);
    }
  }
  return v3;
}
