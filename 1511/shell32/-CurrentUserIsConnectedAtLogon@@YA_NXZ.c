/*
 * XREFs of ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x1800DE484
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x1800DE270 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800DE820 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     sub_1800DF378 @ 0x1800DF378 (sub_1800DF378.c)
 * Callees:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180010B30 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

bool __fastcall CurrentUserIsConnectedAtLogon(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v8; // al
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18070C7F0;
  if ( !dword_18070C7F0 )
  {
    dword_18070C7F0 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"IsConnectedAtLogon",
                a4,
                &v9) >= 0
      && v9 )
    {
      v8 = SHIsCurrentAccountDomainUser(v6, v5);
      v4 = dword_18070C7F0;
      if ( !v8 )
        v4 = 1;
      dword_18070C7F0 = v4;
    }
    else
    {
      v4 = dword_18070C7F0;
    }
  }
  return v4 == 1;
}
