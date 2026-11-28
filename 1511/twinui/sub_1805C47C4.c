/*
 * XREFs of sub_1805C47C4 @ 0x1805C47C4
 * Callers:
 *     sub_1805C37E0 @ 0x1805C37E0 (sub_1805C37E0.c)
 * Callees:
 *     sub_1805C42AC @ 0x1805C42AC (sub_1805C42AC.c)
 *     sub_1805C48B8 @ 0x1805C48B8 (sub_1805C48B8.c)
 */

void sub_1805C47C4(_DWORD *a1, _DWORD *a2, int a3, ...)
{
  int v3; // ebp
  unsigned int v6; // edi
  unsigned int v7; // r10d
  unsigned int v8; // esi
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v3 = v12;
  if ( a1[12] )
  {
    v6 = 0;
    v7 = a1[31];
    v8 = 0;
    if ( *a2 > v7 )
      v6 = (*a2 - v7) / (a1[32] + a1[34]);
    v9 = a2[1];
    if ( v9 > v7 )
      v8 = (v9 - v7) / (a1[32] + a1[34]);
    v11 = 0LL;
    while ( v6 <= v8 && (unsigned __int8)sub_1805C42AC(&v11, (__int64 *)va) )
    {
      v10 = a1[26];
      if ( v6 >= a1[28] )
        sub_1805C48B8((_DWORD)a1, a3, v3, (unsigned int)&v11, 0, v10 * (v6 - a1[28]), v10 * (v6 - a1[28]) + v10);
      else
        sub_1805C48B8((_DWORD)a1, a3, v3, (unsigned int)&v11, 1, v6 * v10, v6 * v10 + v10);
      ++v6;
    }
  }
}
