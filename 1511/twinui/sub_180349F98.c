/*
 * XREFs of sub_180349F98 @ 0x180349F98
 * Callers:
 *     sub_180349A00 @ 0x180349A00 (sub_180349A00.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_1802D5358 @ 0x1802D5358 (sub_1802D5358.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7 @ 0x1802D54F8 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7.c)
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 */

__int64 __fastcall sub_180349F98(__int64 a1, struct __ExceptionPtr **a2)
{
  _QWORD *v4; // rax
  struct __ExceptionPtr *v5; // rbx
  _QWORD *v7; // r14
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // edi
  const void *v12; // rdx
  int v13; // eax

  *a2 = 0LL;
  v4 = sub_180056694(0x18uLL);
  v5 = (struct __ExceptionPtr *)v4;
  if ( !v4 )
    return 2147942414LL;
  *(_DWORD *)v4 &= 0xF0000000;
  v7 = v4 + 1;
  *(_DWORD *)v4 = *(_DWORD *)v4 & 0x8FFFFFFF | *(_DWORD *)a1 & 0x20000000;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v8 = *(_DWORD *)a1 & 0xFFFFFFF;
  v9 = (*(_DWORD *)v4 >> 28) & 1;
  if ( ((*(_DWORD *)v5 >> 28) & 1) != 0 || (unsigned int)v8 <= 2 )
  {
    if ( !v9 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v10 = sub_1802D5358((__int64)v5, v8);
  }
  else
  {
    v10 = sub_18034A868(v5, v8);
  }
  v11 = v10;
LABEL_10:
  if ( v11 < 0 )
  {
    _DeleteExceptionPtr(v5);
  }
  else
  {
    if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
      v12 = *(const void **)(a1 + 8);
    else
      v12 = (const void *)(a1 + 8);
    if ( v12 )
    {
      if ( (*(_DWORD *)v5 & 0x10000000) != 0 )
        v7 = (_QWORD *)*v7;
      memcpy(v7, v12, 8LL * (*(_DWORD *)a1 & 0xFFFFFFF));
    }
    v13 = (*(_DWORD *)a1 ^ *(_DWORD *)v5) & 0xFFFFFFF;
    *a2 = v5;
    *(_DWORD *)v5 ^= v13;
  }
  return (unsigned int)v11;
}
