/*
 * XREFs of sub_18032DCD0 @ 0x18032DCD0
 * Callers:
 *     sub_18032F628 @ 0x18032F628 (sub_18032F628.c)
 * Callees:
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 *     sub_18034AC10 @ 0x18034AC10 (sub_18034AC10.c)
 */

__int64 __fastcall sub_18032DCD0(__int64 **a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 *v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  v9 = *a3;
  v4 = **a1;
  v5 = **(__int64 ***)(v4 + 8);
  v6 = 0;
  if ( !*v5 )
    v6 = sub_180348B80(**(_QWORD **)(v4 + 8));
  if ( v6 >= 0 )
  {
    v7 = *v5;
    LOBYTE(v10) = 1;
    v6 = sub_18034AC10(v7, a2, &v9, &v10);
  }
  **(_DWORD **)v4 = v6;
  LOBYTE(v3) = **(_DWORD **)v4 >= 0;
  return v3;
}
