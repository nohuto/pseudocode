/*
 * XREFs of sub_18049C2B0 @ 0x18049C2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18049C2B0(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 96), &v13);
  v6 = 0;
  *a3 = 0;
  v7 = a2 - 8;
  if ( !v7 )
  {
    *a3 = *(_DWORD *)(a1 + 112);
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = *(_DWORD *)(a1 + 116);
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = *(_DWORD *)(a1 + 120);
    goto LABEL_11;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = *(_DWORD *)(a1 + 124);
    goto LABEL_11;
  }
  if ( v10 == 1 )
  {
    v11 = *(_DWORD *)(a1 + 128);
LABEL_11:
    *a3 = v11;
    goto LABEL_13;
  }
  v6 = -2147467259;
LABEL_13:
  sub_180141DD8(&v13);
  return v6;
}
