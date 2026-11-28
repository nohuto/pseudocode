/*
 * XREFs of ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1804102BC
 * Callers:
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x18041039C (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::ClearAppNodesFilter(CProperTreeHost *this)
{
  unsigned __int64 v1; // r14
  __int64 v3; // r15
  _BYTE v4[8]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  if ( *((_QWORD *)this + 73) )
  {
    v3 = 0LL;
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 51) + 96LL))(
             *((_QWORD *)this + 51),
             *(_QWORD *)(v3 + *((_QWORD *)this + 72)),
             0LL,
             v4) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 51) + 48LL))(
          *((_QWORD *)this + 51),
          *(_QWORD *)(v3 + *((_QWORD *)this + 72)),
          0LL,
          0LL,
          0LL);
      ++v1;
      v3 += 40LL;
    }
    while ( v1 < *((_QWORD *)this + 73) );
  }
}
