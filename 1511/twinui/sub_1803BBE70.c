/*
 * XREFs of sub_1803BBE70 @ 0x1803BBE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BEB2C @ 0x1803BEB2C (sub_1803BEB2C.c)
 *     sub_1803BEE0C @ 0x1803BEE0C (sub_1803BEE0C.c)
 *     sub_1803BEF00 @ 0x1803BEF00 (sub_1803BEF00.c)
 *     sub_1803BF35C @ 0x1803BF35C (sub_1803BF35C.c)
 *     sub_1803BF8F8 @ 0x1803BF8F8 (sub_1803BF8F8.c)
 */

__int64 __fastcall sub_1803BBE70(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  int v8; // eax
  __int64 v9; // rdx

  v3 = a1 - 400;
  v5 = 0;
  *a3 = 0;
  if ( !(unsigned __int8)sub_1803BF8F8(a1 - 400) )
    return v5;
  if ( !*(_QWORD *)(a1 + 352) || !*(_QWORD *)(a1 + 344) )
  {
    *(_DWORD *)(a1 + 432) = 1;
    goto LABEL_30;
  }
  v8 = *(_DWORD *)(a1 + 432);
  if ( v8 < 0 )
    return v5;
  if ( v8 <= 1 )
  {
    if ( !(unsigned __int8)sub_1803BF35C(v3) )
    {
      if ( *(_BYTE *)(a1 + 440) )
      {
        *(_DWORD *)(a1 + 436) |= 4u;
        *(_DWORD *)(a1 + 432) = 4;
        return v5;
      }
      v9 = 0LL;
      return (unsigned int)sub_1803BEB2C(v3, v9, a3);
    }
    goto LABEL_17;
  }
  switch ( v8 )
  {
    case 2:
LABEL_30:
      *a3 = 2;
      return v5;
    case 3:
LABEL_22:
      v9 = 1LL;
      return (unsigned int)sub_1803BEB2C(v3, v9, a3);
    case 4:
      sub_1803BEF00(v3);
      if ( (*(_BYTE *)(a1 + 436) & 4) == 0 )
        goto LABEL_13;
      if ( a2 != 1 )
        return v5;
      goto LABEL_22;
    case 5:
      goto LABEL_30;
    case 6:
      if ( (*(_BYTE *)(a1 + 436) & 0x10) != 0 )
        goto LABEL_13;
      if ( (*(_BYTE *)(v3 + 936) & 2) == 0 || ((*(_DWORD *)(v3 + 880) - 1) & 0xFFFFFFFD) == 0 )
      {
        if ( *(_DWORD *)(a1 + 480) != 5 )
          return v5;
        return (unsigned int)sub_1803BEE0C(v3);
      }
LABEL_17:
      v9 = 2LL;
      return (unsigned int)sub_1803BEB2C(v3, v9, a3);
    case 7:
      goto LABEL_30;
    case 8:
LABEL_13:
      *(_DWORD *)(v3 + 832) = 8;
      sub_1803BEF00(v3);
      *a3 = 4;
      break;
  }
  return v5;
}
