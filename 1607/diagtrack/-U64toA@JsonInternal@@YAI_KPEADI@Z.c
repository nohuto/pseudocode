/*
 * XREFs of ?U64toA@JsonInternal@@YAI_KPEADI@Z @ 0x180041E48
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::U64toA(JsonInternal *this, __int64 a2, char *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  __int64 v6; // rdi
  unsigned __int64 v7; // r8
  unsigned int v8; // r11d

  v3 = (unsigned int)((_DWORD)a3 - 1);
  *(_BYTE *)(v3 + a2) = 0;
  v4 = (unsigned __int64)this;
  if ( (unsigned __int64)this >= 0x3B9ACA00 )
  {
    do
    {
      v6 = 9LL;
      v7 = (unsigned __int64)((v4 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v8 = v4 - 1000000000 * v7;
      v4 = v7;
      do
      {
        v3 = (unsigned int)(v3 - 1);
        *(_BYTE *)(v3 + a2) = v8 % 0xA + 48;
        v8 /= 0xAu;
        --v6;
      }
      while ( v6 );
    }
    while ( v7 >= 0x3B9ACA00 );
  }
  do
  {
    v3 = (unsigned int)(v3 - 1);
    *(_BYTE *)(v3 + a2) = (unsigned int)v4 % 0xA + 48;
    LODWORD(v4) = (unsigned int)v4 / 0xA;
  }
  while ( (_DWORD)v4 );
  return (unsigned int)v3;
}
