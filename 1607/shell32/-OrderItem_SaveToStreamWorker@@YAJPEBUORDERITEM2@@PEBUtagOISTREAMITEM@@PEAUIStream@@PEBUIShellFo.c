/*
 * XREFs of ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x18050CB94
 * Callers:
 *     ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x18050CB10 (-OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z @ 0x18050CAC8 (-OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z.c)
 */

__int64 __fastcall OrderItem_SaveToStreamWorker(
        const struct ORDERITEM2 *a1,
        const struct tagOISTREAMITEM *a2,
        struct IStream *a3,
        const struct IShellFolder2 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  _WORD *v10; // rdx
  char *v11; // rdx
  ULONG v12; // r8d
  ULONG v13; // eax
  int v15; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+24h] [rbp-Ch] BYREF

  v15 = 0;
  OrderItem_SaveSubitemToStream(a3, a2, 8u, &v15);
  OrderItem_SaveSubitemToStream(a3, *(const void **)a1, **(unsigned __int16 **)a1 + 2, &v15);
  if ( (v15 & 1) != 0 )
    OrderItem_SaveSubitemToStream(a3, &unk_180656B50, 1u, &v15);
  OrderItem_SaveSubitemToStream(a3, (char *)a1 + 16, 4u, &v15);
  if ( v15 >= 0 && a4 )
  {
    v7 = *((_QWORD *)a1 + 3);
    if ( v7 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(v7 + 2 * v9) );
      v16 = 2 * v9 + 2;
      OrderItem_SaveSubitemToStream(a3, &v16, 4u, &v15);
      v10 = (_WORD *)*((_QWORD *)a1 + 3);
      do
        ++v8;
      while ( v10[v8] );
      OrderItem_SaveSubitemToStream(a3, v10, 2 * v8 + 2, &v15);
      v11 = (char *)a1 + 32;
      v12 = 4;
      goto LABEL_14;
    }
    if ( *((_QWORD *)a1 + 5) )
    {
      v16 = 0;
      OrderItem_SaveSubitemToStream(a3, &v16, 4u, &v15);
      v13 = ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)a1 + 5), 0LL);
      v11 = (char *)*((_QWORD *)a1 + 5);
      v12 = v13;
LABEL_14:
      OrderItem_SaveSubitemToStream(a3, v11, v12, &v15);
    }
  }
  return (unsigned int)v15;
}
