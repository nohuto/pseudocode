/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x14002A6E8
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400107C0 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x14002A66C (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

char IsUserOOBE(void)
{
  char v0; // cl
  int v2; // eax
  bool v3; // zf
  unsigned int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF
  DWORD v6; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
         L"LaunchUserOOBE",
         0x10000012u,
         &v5,
         &v4,
         &v6) )
  {
    return 0;
  }
  if ( v5 == 4 )
  {
    v0 = 1;
    if ( v4 <= 1 )
    {
      v2 = 0;
      v3 = v4 == 1;
      goto LABEL_10;
    }
  }
  else if ( v6 == 4 )
  {
    v0 = 1;
    if ( (unsigned __int16)(v4 - 48) <= 1u )
    {
      v2 = 0;
      v3 = (_WORD)v4 == 49;
LABEL_10:
      LOBYTE(v2) = v3;
      if ( v2 )
        return v0;
    }
  }
  return 0;
}
