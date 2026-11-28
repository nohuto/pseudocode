/*
 * XREFs of sub_18056167C @ 0x18056167C
 * Callers:
 *     sub_1801E9D7C @ 0x1801E9D7C (sub_1801E9D7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805478A4 @ 0x1805478A4 (sub_1805478A4.c)
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 */

__int64 __fastcall sub_18056167C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  void *v7; // rdx
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  *a3 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v6 = sub_18056137C(a1, a2, &v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v6 = sub_1805478A4(v11, v7, &v10);
    if ( v6 >= 0 )
    {
      v15 = 0LL;
      v8 = v10;
      sub_180008184(&v15);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, void *, __int64 *))(*(_QWORD *)v8 + 64LL))(
             v8,
             35651598LL,
             L"open",
             &unk_1806AAD70,
             &v15);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, int *))(*(_QWORD *)v15 + 32LL))(
               v15,
               17760256LL,
               L"DesiredInitialViewState",
               &v14);
        if ( v6 >= 0 )
          *a3 = v14;
      }
      sub_180008184(&v15);
    }
    sub_180008184(&v10);
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v6;
}
