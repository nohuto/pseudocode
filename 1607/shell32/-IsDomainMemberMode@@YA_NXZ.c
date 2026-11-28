/*
 * XREFs of ?IsDomainMemberMode@@YA_NXZ @ 0x18002E838
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x180091A60 (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall IsDomainMemberMode(unsigned int a1)
{
  int v1; // eax
  char v2; // bl
  char v4; // di
  LSA_HANDLE PolicyHandle; // [rsp+20h] [rbp-38h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-30h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
  v2 = 1;
  if ( !`IsDomainMemberMode'::`2'::s_tbDomainMemberMode )
  {
    v7.ImpersonationLevel = SecurityImpersonation;
    v7.Length = 12;
    *(_WORD *)&v7.ContextTrackingMode = 1;
    if ( (int)LsaOpenLocalSystemPolicy(a1, &v7, &PolicyHandle) < 0 )
    {
      v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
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
        `IsDomainMemberMode'::`2'::s_tbDomainMemberMode = 1;
        return v2;
      }
      v1 = 2;
      `IsDomainMemberMode'::`2'::s_tbDomainMemberMode = 2;
    }
  }
  if ( v1 == 2 )
    return 0;
  return v2;
}
