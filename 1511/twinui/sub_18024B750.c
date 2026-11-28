/*
 * XREFs of sub_18024B750 @ 0x18024B750
 * Callers:
 *     sub_18024DC1C @ 0x18024DC1C (sub_18024DC1C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     strcmp @ 0x18015A83A (strcmp.c)
 */

__int64 __fastcall sub_18024B750(PCCERT_CONTEXT pCertContext, _BYTE *a2)
{
  signed __int32 v4; // ebx
  struct _CTL_USAGE *v5; // rax
  struct _CTL_USAGE *v6; // rdi
  const char **rgpszUsageIdentifier; // r14
  SIZE_T cb; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(cb) = 0;
  *a2 = 0;
  if ( CertGetEnhancedKeyUsage(pCertContext, 0, 0LL, (DWORD *)&cb) )
  {
    v4 = 0;
  }
  else
  {
    v4 = sub_1800B1F90();
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  v5 = (struct _CTL_USAGE *)CoTaskMemAlloc((unsigned int)cb);
  v6 = v5;
  if ( v5 )
  {
    if ( CertGetEnhancedKeyUsage(pCertContext, 0, v5, (DWORD *)&cb) )
    {
      v4 = 0;
    }
    else
    {
      v4 = sub_1800B1F90();
      if ( v4 < 0 )
      {
LABEL_14:
        CoTaskMemFree(v6);
        return (unsigned int)v4;
      }
    }
    if ( v6->cUsageIdentifier == 2 )
    {
      if ( (rgpszUsageIdentifier = (const char **)v6->rgpszUsageIdentifier,
            !strcmp(*rgpszUsageIdentifier, "1.3.6.1.4.1.311.76.14.1"))
        && !strcmp(rgpszUsageIdentifier[1], "1.3.6.1.5.5.7.3.3")
        || !strcmp(*rgpszUsageIdentifier, "1.3.6.1.5.5.7.3.3")
        && !strcmp(rgpszUsageIdentifier[1], "1.3.6.1.4.1.311.76.14.1") )
      {
        *a2 = 1;
      }
    }
    goto LABEL_14;
  }
  return (unsigned int)v4;
}
