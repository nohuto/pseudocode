/*
 * XREFs of sub_1805C44C0 @ 0x1805C44C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_18056DD40 @ 0x18056DD40 (sub_18056DD40.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 *     sub_1805C45A8 @ 0x1805C45A8 (sub_1805C45A8.c)
 */

__int64 __fastcall sub_1805C44C0(__int64 a1, int a2)
{
  __int64 v2; // rdi
  signed int v4; // ebx
  _DWORD *v5; // rax
  int v6; // r8d
  int v7; // r9d
  void *v8; // rdi
  __int64 v9; // rcx
  _DWORD *v11; // [rsp+60h] [rbp+20h] BYREF
  int v12; // [rsp+68h] [rbp+28h] BYREF

  v12 = a2;
  v11 = 0LL;
  v2 = a1 + 40;
  *(_BYTE *)(a1 + 36) = 1;
  v4 = sub_1802EE768(a1 + 40, (__int64)&v12, &v11);
  if ( v4 >= 0 )
  {
    v4 = sub_1802FD26C(v2);
    if ( v4 >= 0 )
    {
      v5 = (_DWORD *)sub_1805BCCB0(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 4), &v12);
      if ( *v5 != 1 )
        return (unsigned int)-2147319765;
      *v5 = 2;
      ++*(_DWORD *)(v2 + 8);
      --*(_DWORD *)v2;
      v8 = v11;
      if ( v11[7] )
      {
        v4 = sub_1805C45A8((int)a1 + 72, (unsigned int)&v12, v6, v7);
        if ( v4 >= 0 )
        {
          v9 = *(_QWORD *)(a1 + 72);
          goto LABEL_12;
        }
      }
      else
      {
        v4 = sub_1805C45A8((int)a1 + 64, (unsigned int)&v12, v6, v7);
        if ( v4 >= 0 )
        {
          v9 = *(_QWORD *)(a1 + 64);
LABEL_12:
          v4 = (unsigned int)sub_18056DD40(v9, (int)v11) == 0 ? 0x80004005 : 0;
        }
      }
      operator delete(v8);
    }
  }
  return (unsigned int)v4;
}
