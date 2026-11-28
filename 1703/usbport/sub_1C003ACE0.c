/*
 * XREFs of sub_1C003ACE0 @ 0x1C003ACE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C000B040 @ 0x1C000B040 (sub_1C000B040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 */

__int64 __fastcall sub_1C003ACE0(
        _QWORD *Object,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  ULONG_PTR v9; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  PIRP Irp; // [rsp+88h] [rbp+28h] BYREF
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  v19 = a3;
  Irp = a2;
  v7 = Object[8];
  v9 = a6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1045451329;
    *(_QWORD *)(v11 + 8) = v9;
    *(_QWORD *)(v11 + 16) = Irp;
    *(_QWORD *)(v11 + 24) = v19;
  }
  sub_1C0014520((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  sub_1C0014520(v9, *(_DWORD *)(v9 + 16), 0x50456368u);
  sub_1C000619C((__int64)Object, a4, v9, &stru_1C0043FB0, a7, (__int64)&Irp, v16, (__int64)&v19, v17, v19, 40);
  v12 = sub_1C000B040((__int64)Object, v9, &a6, v19, 1885425733);
  if ( v12 >= 0 )
  {
    if ( sub_1C0019E88(Object, v9, a4, v19, Irp, 0LL) )
      v12 = 259;
    sub_1C0018C88((__int64)Object, a6);
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1011896897;
    *(_QWORD *)(v14 + 8) = v9;
    *(_QWORD *)(v14 + 16) = Irp;
    *(_QWORD *)(v14 + 24) = v12;
  }
  return (unsigned int)v12;
}
