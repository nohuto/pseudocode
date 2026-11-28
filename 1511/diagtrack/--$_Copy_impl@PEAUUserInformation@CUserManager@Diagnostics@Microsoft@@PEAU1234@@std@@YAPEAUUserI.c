/*
 * XREFs of ??$_Copy_impl@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x1800C7B48
 * Callers:
 *     ??4?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C83E4 (--4-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformation@C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Copy_impl<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r9

  v3 = 0LL;
  v4 = (a2 - a1 + 7) >> 3;
  if ( a1 > a2 )
    v4 = 0LL;
  if ( v4 )
  {
    v5 = a1 - (_QWORD)a3;
    do
    {
      ++v3;
      *a3 = *(_QWORD *)((char *)a3 + v5);
      ++a3;
    }
    while ( v3 != v4 );
  }
  return a3;
}
