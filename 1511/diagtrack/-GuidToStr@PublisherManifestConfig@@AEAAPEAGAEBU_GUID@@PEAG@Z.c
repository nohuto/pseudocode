/*
 * XREFs of ?GuidToStr@PublisherManifestConfig@@AEAAPEAGAEBU_GUID@@PEAG@Z @ 0x18006E780
 * Callers:
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x18006E4F0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall PublisherManifestConfig::GuidToStr(
        PublisherManifestConfig *this,
        const struct _GUID *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r9
  int v4; // r11d
  _BYTE *v5; // r10
  __int64 v6; // rcx
  unsigned __int16 *result; // rax

  v3 = a3 + 1;
  *a3 = 123;
  v4 = 0;
  v5 = &unk_180126468;
  do
  {
    if ( *v5 == 45 )
    {
      *v3++ = 45;
    }
    else
    {
      v6 = (unsigned __int8)*v5;
      *v3 = a0123456789abcd_0[(unsigned __int64)*((unsigned __int8 *)&a2->Data1 + v6) >> 4];
      v3[1] = a0123456789abcd_0[*((_BYTE *)&a2->Data1 + v6) & 0xF];
      v3 += 2;
    }
    ++v4;
    ++v5;
  }
  while ( (unsigned __int64)v4 < 0x14 );
  result = a3;
  *(_DWORD *)v3 = 125;
  return result;
}
