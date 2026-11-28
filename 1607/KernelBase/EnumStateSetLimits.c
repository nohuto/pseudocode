/*
 * XREFs of EnumStateSetLimits @ 0x18005A36C
 * Callers:
 *     EnumStateGetNextEnum @ 0x18005A114 (EnumStateGetNextEnum.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x180001294 (ClassKeyCountSubKeys.c)
 *     EnumStateInit @ 0x180059EA8 (EnumStateInit.c)
 */

__int64 __fastcall EnumStateSetLimits(__int64 a1, unsigned int a2, unsigned int *a3, _DWORD *a4, int *a5)
{
  int v9; // ebp
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // edx
  __int64 result; // rax
  int v15; // r9d
  int v16; // r8d
  unsigned int v17; // eax

  v9 = 0;
  v10 = (*(_BYTE *)(a1 + 24) & 1) != 0 ? 1 : -1;
  *a5 = v10;
  if ( a2 <= *(_DWORD *)(a1 + 56) )
  {
    if ( a2 < *(_DWORD *)(a1 + 56) )
    {
      v11 = -1;
    }
    else
    {
      v9 = 1;
      v11 = v10;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( v11 == v10
    || (v11 != -1 ? (v15 = 1, v16 = 0) : (v15 = 0, v16 = a2),
        result = EnumStateInit((_QWORD *)a1, *(HANDLE *)(a1 + 32), v16, v15, 0LL),
        (int)result >= 0) )
  {
    v12 = *(_DWORD *)(a1 + 24);
    v13 = *(_DWORD *)(a1 + 56);
    *a3 = v13;
    if ( (v12 & 6) == 6 )
    {
      if ( (v12 & 1) != 0 )
      {
LABEL_12:
        *a5 = 1;
        goto LABEL_7;
      }
      result = ClassKeyCountSubKeys(*(void **)(a1 + 32), *(void **)(a1 + 40), *(void **)(a1 + 48), (__int64)a4, a3);
      if ( (int)result >= 0 )
      {
        v17 = *a3;
        if ( a2 >= *a3 )
          return 2147483674LL;
        *a5 = -1;
        *a3 = v17 - 1;
        goto LABEL_7;
      }
    }
    else
    {
      if ( !v9 )
      {
        *a3 = v13 + *a5;
LABEL_7:
        *a4 = a2 + *a5;
        return 0LL;
      }
      result = EnumStateInit((_QWORD *)a1, *(HANDLE *)(a1 + 32), 0, 1, 0LL);
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 24) |= 1u;
        *a3 = 0;
        goto LABEL_12;
      }
    }
  }
  return result;
}
