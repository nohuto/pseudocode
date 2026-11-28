/*
 * XREFs of sub_18056E128 @ 0x18056E128
 * Callers:
 *     sub_18056E0D0 @ 0x18056E0D0 (sub_18056E0D0.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_18056E200 @ 0x18056E200 (sub_18056E200.c)
 */

__int64 __fastcall sub_18056E128(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  _DWORD *v8; // rdi
  char *v9; // rdi
  size_t v10; // rbx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a2;
  v12 = 0LL;
  v6 = a2 + 1;
  if ( a2 + 1 < a2 )
    goto LABEL_2;
  if ( a2 == -1 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 2 * v6;
    if ( (2 * v6) >> 1 != v6 )
      goto LABEL_2;
  }
  if ( v7 + 4 < v7 )
  {
LABEL_2:
    v3 = -2147024362;
    goto LABEL_11;
  }
  v8 = sub_18015A158(v7 + 4);
  sub_18056E200(&v12);
  if ( v8 )
  {
    *v8 = v4;
    v9 = (char *)(v8 + 1);
    v10 = 2 * v4;
    memcpy(v9, L"devlicense", v10);
    *(_WORD *)&v9[v10] = 0;
    *a3 = v9;
    v12 = 0LL;
  }
  else
  {
    v12 = 0LL;
    v3 = -2147024882;
  }
LABEL_11:
  sub_18056E200(&v12);
  return v3;
}
