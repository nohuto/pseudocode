/*
 * XREFs of ?IsDomainMemberMode@@YA_NXZ @ 0x1800D6C6C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?_IsBootToDesktopEnabled@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1803E07E0 (-_IsBootToDesktopEnabled@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 * Callees:
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x1800D6D64 (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall IsDomainMemberMode(unsigned int a1)
{
  int v1; // eax
  char v2; // bl
  char v4; // di
  LSA_HANDLE PolicyHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-30h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = dword_18070CCAC;
  v2 = 1;
  if ( !dword_18070CCAC )
  {
    v7.ImpersonationLevel = SecurityImpersonation;
    v7.Length = 12;
    *(_WORD *)&v7.ContextTrackingMode = 1;
    if ( (int)LsaOpenLocalSystemPolicy(a1, &v7, &PolicyHandle) < 0 )
    {
      v1 = dword_18070CCAC;
    }
    else
    {
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) < 0 )
      {
        v4 = 0;
      }
      else
      {
        if ( *((_WORD *)Buffer + 8) || *((_WORD *)Buffer + 16) || (v4 = 0, *((_QWORD *)Buffer + 8)) )
          v4 = 1;
        LsaFreeMemory(Buffer);
      }
      LsaClose(PolicyHandle);
      if ( v4 )
      {
        dword_18070CCAC = 1;
        return v2;
      }
      v1 = 2;
      dword_18070CCAC = 2;
    }
  }
  if ( v1 == 2 )
    return 0;
  return v2;
}
