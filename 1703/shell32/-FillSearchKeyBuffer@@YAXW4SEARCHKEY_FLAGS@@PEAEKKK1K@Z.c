/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1804BAF38
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x1804BABEC (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FillSearchKeyBuffer(
        char a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 result; // rax
  unsigned int v8; // r14d
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned int v15; // ebx
  char v16; // cl
  unsigned int v17; // edx
  unsigned int v18; // r9d
  _BYTE *v19; // r8
  char v20; // cl
  unsigned int v21; // r9d
  __int64 v22; // r8
  int v23; // r10d
  char v24; // cl
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v15 = a4;
  while ( (unsigned int)v9 < a7 )
  {
    if ( v15 >= a3 )
      break;
    if ( (unsigned int)v10 >= a3 )
      break;
    v16 = *(_BYTE *)(v10 + a2);
    if ( v16 == 1 )
      break;
    if ( (unsigned __int8)(v16 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(v16 + 64) <= 0x2Fu )
      v17 = 3;
    else
      v17 = 2;
    result = v8 + 1;
    v18 = v17;
    if ( v17 >= 3 )
      result = v8;
    v8 = result;
    if ( (unsigned int)v9 < a7 )
    {
      v19 = (_BYTE *)(a6 + (unsigned int)v9);
      do
      {
        if ( (unsigned int)v10 >= a3 )
          break;
        if ( !v17 )
          break;
        v9 = (unsigned int)(v9 + 1);
        *v19 = *(_BYTE *)(v10 + a2);
        v10 = (unsigned int)(v10 + 1);
        ++v19;
        --v17;
      }
      while ( (unsigned int)v9 < a7 );
    }
    if ( (a1 & 4) != 0 && v18 < 3 )
    {
      if ( (unsigned int)v9 >= a7 )
        break;
      result = v15;
      v20 = *(_BYTE *)(v15 + a2);
      if ( (a1 & 1) == 0 )
      {
        if ( v20 == 1 )
        {
          *(_BYTE *)(v9 + a6) = 2;
        }
        else
        {
          *(_BYTE *)(v9 + a6) = v20;
          ++v15;
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v21 = a5;
    v22 = 0LL;
    result = v8 - a5;
    v23 = result + a4 - 1;
    while ( (unsigned int)v22 < a7 )
    {
      if ( v21 >= a3 || !v8 )
        break;
      v24 = *(_BYTE *)(v22 + a6);
      if ( (unsigned __int8)(v24 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(v24 + 64) <= 0x2Fu )
        result = 3LL;
      else
        result = 2LL;
      v22 = (unsigned int)(result + v22);
      if ( (unsigned int)result < 3 )
      {
        if ( (unsigned int)v22 < a7 )
        {
          if ( v23 )
          {
            *(_BYTE *)(v22 + a6) = 2;
            --v23;
          }
          else
          {
            result = v21--;
            *(_BYTE *)(v22 + a6) = *(_BYTE *)(result + a2);
          }
          v22 = (unsigned int)(v22 + 1);
        }
        --v8;
      }
    }
  }
  return result;
}
