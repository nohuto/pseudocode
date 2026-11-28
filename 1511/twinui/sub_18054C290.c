/*
 * XREFs of sub_18054C290 @ 0x18054C290
 * Callers:
 *     sub_18021C450 @ 0x18021C450 (sub_18021C450.c)
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 * Callees:
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1801E4590 @ 0x1801E4590 (sub_1801E4590.c)
 *     sub_18054C634 @ 0x18054C634 (sub_18054C634.c)
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_18054EB10 @ 0x18054EB10 (sub_18054EB10.c)
 *     sub_18054ECEC @ 0x18054ECEC (sub_18054ECEC.c)
 */

__int64 __fastcall sub_18054C290(__int64 a1, int a2, unsigned int a3, __int64 a4, _QWORD *ppv)
{
  _QWORD *v5; // r15
  int v8; // ecx
  int Instance; // esi
  int v10; // eax
  HGDIOBJ v11; // rbx
  int v12; // r9d
  HGDIOBJ ho; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-10h]
  unsigned int v17; // [rsp+44h] [rbp-Ch]

  v5 = ppv;
  *ppv = 0LL;
  sub_1800A978C(&ppv, a1);
  v8 = (int)ppv;
  if ( !ppv )
  {
    Instance = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, (LPVOID *)&ppv);
    if ( Instance < 0 )
      goto LABEL_13;
    v8 = (int)ppv;
  }
  v15 = 0LL;
  Instance = sub_18054EB10(v8, a2, 2, (unsigned int)&v15);
  if ( Instance >= 0 )
  {
    unknown_libname_1(&ho);
    v10 = sub_18054E6AC(ppv, v15, &ho);
    v11 = ho;
    Instance = v10;
    if ( v10 >= 0 )
    {
      v16 = a3;
      v17 = a3;
      unknown_libname_1(&ho);
      Instance = sub_18054ECEC((_DWORD)ppv, (_DWORD)v11, v16, v12, (__int64)&ho);
      if ( Instance >= 0 )
        Instance = sub_18054C634(a3, ho, v5);
      if ( ho )
        DeleteObject(ho);
    }
    if ( v11 )
      DeleteObject(v11);
  }
  sub_1801E4590(&v15);
LABEL_13:
  sub_1801E4590(&ppv);
  return (unsigned int)Instance;
}
