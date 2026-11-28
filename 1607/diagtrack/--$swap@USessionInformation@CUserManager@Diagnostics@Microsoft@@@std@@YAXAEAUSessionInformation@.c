/*
 * XREFs of ??$swap@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXAEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800992FC
 * Callers:
 *     ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00Urandom_access_iterator_tag@0@@Z @ 0x180099114 (--$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAPEAUSessionInforma.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004B97C (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 */

void __fastcall std::swap<Microsoft::Diagnostics::CUserManager::SessionInformation>(int *a1, _DWORD *a2)
{
  int v2; // ebp
  _QWORD *v3; // rdi
  __int64 v4; // r14
  __int128 *v5; // rbx
  __int64 v6; // r15
  __int64 v8; // r12
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]

  v2 = *a1;
  v3 = a1 + 2;
  v4 = *((_QWORD *)a1 + 1);
  v5 = (__int128 *)(a2 + 2);
  v6 = *((_QWORD *)a1 + 2);
  v8 = *((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *(_QWORD *)&v9 = v4;
  *((_QWORD *)&v9 + 1) = v6;
  v10 = v8;
  *a1 = *a2;
  if ( a1 + 2 != a2 + 2 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v3);
    *v3 = *(_QWORD *)v5;
    v3[1] = *((_QWORD *)v5 + 1);
    v3[2] = *((_QWORD *)v5 + 2);
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  *a2 = v2;
  if ( v5 != &v9 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v5);
    v10 = 0LL;
    *(_QWORD *)v5 = v4;
    *((_QWORD *)v5 + 1) = v6;
    v9 = 0LL;
    *((_QWORD *)v5 + 2) = v8;
  }
  std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(&v9);
}
