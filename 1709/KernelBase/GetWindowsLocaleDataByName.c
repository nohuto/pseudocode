/*
 * XREFs of GetWindowsLocaleDataByName @ 0x18002EFA0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleFile @ 0x1800BEF04 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, int *a2)
{
  int v2; // r8d
  int v5; // ebp
  __int64 v6; // r9
  int v7; // edi
  unsigned __int16 *v8; // r10
  __int64 v9; // rbx
  unsigned __int16 *v10; // r11
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // cx
  int v13; // ecx

  v2 = (unsigned __int16)word_18023371A - 1;
  v5 = 0;
  if ( v2 >= 0 )
  {
    v6 = qword_180233738;
    while ( 2 )
    {
      v7 = 85;
      v8 = a1;
      v9 = (v2 + v5) / 2;
      v10 = (unsigned __int16 *)(qword_180233740 + 2 + 2LL * *(unsigned __int16 *)(qword_180233738 + 8 * v9));
      do
      {
        v11 = *v8;
        if ( !*v8 )
          break;
        v12 = *v10;
        if ( !*v10 )
          break;
        if ( (unsigned __int16)(v11 - 65) <= 0x19u )
          v11 |= 0x20u;
        if ( (unsigned __int16)(v12 - 65) <= 0x19u )
          v12 |= 0x20u;
        v13 = v11 - v12;
        if ( v13 )
          goto LABEL_18;
        --v7;
        ++v8;
        ++v10;
      }
      while ( v7 > 0 );
      if ( !*v8 )
      {
        if ( !*v10 )
        {
          if ( a2 )
          {
            *a2 = *(_DWORD *)(qword_180233738 + 8 * v9 + 4) & 0x7FFFFFFF;
            v6 = qword_180233738;
          }
          return qword_180233728 + *(unsigned __int16 *)(v6 + 8 * v9 + 2) * (unsigned __int16)word_180233720;
        }
        goto LABEL_19;
      }
      v13 = 1;
LABEL_18:
      if ( v13 < 0 )
      {
LABEL_19:
        v2 = v9 - 1;
        goto LABEL_20;
      }
      v5 = v9 + 1;
LABEL_20:
      if ( v5 <= v2 )
        continue;
      break;
    }
  }
  return 0LL;
}
