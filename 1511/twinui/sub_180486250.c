/*
 * XREFs of sub_180486250 @ 0x180486250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180486250(__int64 a1, const IID *a2, void **a3)
{
  int v6; // ebx
  IShellItem *v8; // rcx
  __int64 v9; // rdi
  int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, void **); // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 + 160) + 32LL))(a1 + 160, &v11);
  if ( v6 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 1424) )
    {
      v12 = 0LL;
      sub_180008184((__int64 *)&v12);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, void **)))(*(_QWORD *)(a1 - 40) + 224LL))(
             a1 - 40,
             &v12);
      if ( v6 >= 0 )
        v6 = (**v12)(v12, a2, a3);
LABEL_18:
      sub_180008184((__int64 *)&v12);
      return (unsigned int)v6;
    }
    switch ( v11 )
    {
      case 0:
        v12 = 0LL;
        v9 = *(_QWORD *)(a1 + 248);
        sub_180008184((__int64 *)&v12);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, void **)))(*(_QWORD *)v9 + 64LL))(
               v9,
               &v12);
        if ( v6 >= 0 )
          v6 = (**v12)(v12, a2, a3);
        goto LABEL_18;
      case 1:
        v8 = *(IShellItem **)(a1 + 352);
        if ( v8 )
          return (unsigned int)SHCreateShellItemArrayFromShellItem(v8, a2, a3);
        else
          return (unsigned int)CoCreateInstance(&stru_1806A6C08, 0LL, 1u, a2, a3);
      case 3:
        if ( *(_QWORD *)(a1 + 368) )
          return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 368))(
                                 *(_QWORD *)(a1 + 368),
                                 a2,
                                 a3);
        v6 = -2147024875;
        break;
    }
  }
  return (unsigned int)v6;
}
