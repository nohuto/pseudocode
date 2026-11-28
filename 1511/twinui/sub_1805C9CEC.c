/*
 * XREFs of sub_1805C9CEC @ 0x1805C9CEC
 * Callers:
 *     sub_1805C8EFC @ 0x1805C8EFC (sub_1805C8EFC.c)
 *     sub_1805C9A40 @ 0x1805C9A40 (sub_1805C9A40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C9CEC(__int64 a1, int a2, _QWORD *a3)
{
  unsigned __int64 v3; // r9
  unsigned int v7; // ecx
  bool v8; // zf
  __int64 v9; // rdx
  _DWORD *v10; // r8
  int v11; // eax
  __int64 v12; // rax

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return (unsigned int)-2147467259;
  v7 = 0;
  v8 = a2 == 0;
  v9 = *(_QWORD *)(a1 + 8);
  if ( v8 )
    v10 = *(_DWORD **)v9;
  else
    v10 = *(_DWORD **)(v9 + 8 * v3 - 8);
  v11 = *(_DWORD *)(a1 + 116);
  *a3 = v10;
  if ( *v10 == v11 )
  {
    if ( v3 <= 1 )
      return (unsigned int)-2147467259;
    if ( a2 )
      v12 = *(_QWORD *)(v9 + 8 * v3 - 16);
    else
      v12 = *(_QWORD *)(v9 + 8);
    *a3 = v12;
  }
  return v7;
}
