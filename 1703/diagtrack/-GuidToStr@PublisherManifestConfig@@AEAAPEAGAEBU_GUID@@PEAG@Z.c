/*
 * XREFs of ?GuidToStr@PublisherManifestConfig@@AEAAPEAGAEBU_GUID@@PEAG@Z @ 0x1800558B0
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x180055630 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall PublisherManifestConfig::GuidToStr(
        PublisherManifestConfig *this,
        const struct _GUID *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r9
  unsigned int v4; // r11d
  _BYTE *v5; // r10
  __int64 v6; // rcx
  unsigned __int16 *result; // rax

  v3 = a3 + 1;
  *a3 = 123;
  v4 = 0;
  v5 = &unk_1801C4AE8;
  do
  {
    if ( *v5 == 45 )
    {
      *v3 = 45;
    }
    else
    {
      v6 = (unsigned __int8)*v5;
      *v3++ = a0123456789abcd_0[(unsigned __int64)*((unsigned __int8 *)&a2->Data1 + v6) >> 4];
      *v3 = a0123456789abcd_0[*((_BYTE *)&a2->Data1 + v6) & 0xF];
    }
    ++v4;
    ++v5;
    ++v3;
  }
  while ( v4 < 0x14 );
  result = a3;
  *(_DWORD *)v3 = 125;
  return result;
}
