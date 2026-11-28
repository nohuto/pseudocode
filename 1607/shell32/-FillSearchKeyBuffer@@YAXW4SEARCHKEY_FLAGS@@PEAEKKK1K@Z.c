/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x180553940
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x1805535D8 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FillSearchKeyBuffer(
        int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 result; // rax
  int v8; // ebp
  __int64 v9; // r10
  __int64 v10; // r11
  char v14; // si
  unsigned int v15; // ebx
  int v16; // edx
  char v17; // r9
  _BYTE *v18; // r8
  char v19; // cl
  unsigned int v20; // r9d
  __int64 v21; // r8
  int v22; // r10d
  char v23; // cl
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v14 = a1;
  v15 = a4;
  while ( (unsigned int)v9 < a7 )
  {
    if ( v15 >= a3 )
      break;
    if ( (unsigned int)v10 >= a3 )
      break;
    LOBYTE(a1) = *(_BYTE *)(v10 + a2);
    if ( (_BYTE)a1 == 1 )
      break;
    result = (unsigned int)(a1 + 87);
    if ( (unsigned __int8)(a1 + 87) <= 6u || (v14 & 2) != 0 && (unsigned __int8)(a1 + 64) <= 0x2Fu )
    {
      v16 = 3;
      v17 = 0;
    }
    else
    {
      v16 = 2;
      v17 = 1;
      ++v8;
    }
    if ( (unsigned int)v9 < a7 )
    {
      v18 = (_BYTE *)(a6 + (unsigned int)v9);
      do
      {
        if ( (unsigned int)v10 >= a3 )
          break;
        if ( !v16 )
          break;
        v9 = (unsigned int)(v9 + 1);
        *v18 = *(_BYTE *)(v10 + a2);
        v10 = (unsigned int)(v10 + 1);
        ++v18;
        --v16;
      }
      while ( (unsigned int)v9 < a7 );
    }
    if ( (v14 & 4) != 0 && v17 )
    {
      if ( (unsigned int)v9 >= a7 )
        break;
      result = v15;
      v19 = *(_BYTE *)(v15 + a2);
      if ( (v14 & 1) == 0 )
      {
        if ( v19 == 1 )
        {
          *(_BYTE *)(v9 + a6) = 2;
        }
        else
        {
          *(_BYTE *)(v9 + a6) = v19;
          ++v15;
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
  }
  if ( (v14 & 4) != 0 && (v14 & 1) != 0 )
  {
    v20 = a5;
    v21 = 0LL;
    result = v8 - a5;
    v22 = result + a4 - 1;
    while ( (unsigned int)v21 < a7 )
    {
      if ( v20 >= a3 || !v8 )
        break;
      v23 = *(_BYTE *)(v21 + a6);
      if ( (unsigned __int8)(v23 + 87) <= 6u || (v14 & 2) != 0 && (unsigned __int8)(v23 + 64) <= 0x2Fu )
        result = 3LL;
      else
        result = 2LL;
      v21 = (unsigned int)(result + v21);
      if ( (unsigned int)result < 3 )
      {
        if ( (unsigned int)v21 < a7 )
        {
          if ( v22 )
          {
            *(_BYTE *)(v21 + a6) = 2;
            --v22;
          }
          else
          {
            result = v20--;
            *(_BYTE *)(v21 + a6) = *(_BYTE *)(result + a2);
          }
          v21 = (unsigned int)(v21 + 1);
        }
        --v8;
      }
    }
  }
  return result;
}
