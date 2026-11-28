/*
 * XREFs of SHTranslateSIDToName @ 0x18021CFB8
 * Callers:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18020B6D0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     StringCopyWorkerW_0 @ 0x18002E670 (StringCopyWorkerW_0.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180043724 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x18021CAF0 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall SHTranslateSIDToName(void *a1, _QWORD *a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // rsi
  _WORD *v8; // rdi
  PLSA_TRUST_INFORMATION Domains; // rcx
  size_t v10; // rdx
  size_t *v11; // r8
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  PSID Sids; // [rsp+A0h] [rbp+40h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+A8h] [rbp+48h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+B0h] [rbp+50h] BYREF
  PVOID PolicyHandle; // [rsp+B8h] [rbp+58h] BYREF

  Sids = a1;
  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    PolicyHandle = 0LL;
    v4 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      ReferencedDomains = 0LL;
      Names = 0LL;
      v5 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names);
      v3 = v5 | 0x10000000;
      if ( v5 < 0 )
      {
LABEL_23:
        LsaFreeMemory(ReferencedDomains);
        LsaFreeMemory(Names);
        LsaClose(PolicyHandle);
        return (unsigned int)v3;
      }
      if ( (unsigned int)(Names->Use - 7) <= 1 )
      {
        v3 = -2147467259;
        goto LABEL_23;
      }
      v6 = Names->Name.Length + 2;
      if ( Names->DomainIndex >= 0 )
        v6 = ReferencedDomains->Domains[Names->DomainIndex].Name.Length + Names->Name.Length + 4;
      v7 = v6;
      v8 = CoTaskMemAlloc(v6);
      if ( !v8 )
      {
        v3 = -2147024882;
        goto LABEL_21;
      }
      if ( Names->DomainIndex < 0 )
      {
        *v8 = 0;
      }
      else
      {
        v3 = 0;
        Domains = ReferencedDomains->Domains;
        v10 = (unsigned __int64)(unsigned int)v7 >> 1;
        if ( v10 - 1 > 0x7FFFFFFE )
          v3 = -2147024809;
        if ( v3 < 0 )
          goto LABEL_21;
        v11 = (size_t *)((unsigned __int64)Domains[Names->DomainIndex].Name.Length >> 1);
        if ( (unsigned __int64)v11 > 0x7FFFFFFE )
        {
          v3 = -2147024809;
          *v8 = 0;
LABEL_21:
          CoTaskMemFree(v8);
          goto LABEL_23;
        }
        v3 = StringCopyWorkerW_0(v8, v10, v11, (STRSAFE_PCNZWCH)Domains[Names->DomainIndex].Name.Buffer, (size_t)v11);
        if ( v3 < 0 )
          goto LABEL_21;
        v3 = StringCbCatW(v8, v7, (char *)L"\\");
      }
      if ( v3 >= 0 )
      {
        v3 = StringCbCatNW(v8, v7, (size_t *)Names->Name.Buffer, Names->Name.Length);
        if ( v3 >= 0 )
        {
          *a2 = v8;
          v8 = 0LL;
        }
      }
      goto LABEL_21;
    }
  }
  return (unsigned int)v3;
}
