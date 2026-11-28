/*
 * XREFs of sub_1804AB720 @ 0x1804AB720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 *     sub_1804AB854 @ 0x1804AB854 (sub_1804AB854.c)
 *     sub_1804AC3DC @ 0x1804AC3DC (sub_1804AC3DC.c)
 *     sub_1804AC934 @ 0x1804AC934 (sub_1804AC934.c)
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 *     sub_1804B049C @ 0x1804B049C (sub_1804B049C.c)
 *     sub_1804B0914 @ 0x1804B0914 (sub_1804B0914.c)
 *     sub_1805CB2A8 @ 0x1805CB2A8 (sub_1805CB2A8.c)
 */

__int64 __fastcall sub_1804AB720(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rdi
  DirectUI::Element *v12; // rbx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  sub_1804AB4C0(&v14);
  v8 = sub_1805CB2A8(a2, a3, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_1804AB854(a1);
    if ( v8 >= 0 )
    {
      if ( a4 == 1 )
      {
        v8 = sub_1804B0334(v14, 0LL, 0LL, v15);
        if ( v8 >= 0 )
        {
          v12 = (DirectUI::Element *)v15[0];
          v8 = sub_1804B0914(v15[0], a3);
          if ( v8 < 0 )
            sub_1804B049C(v12);
          else
            sub_1804A20A8(a1 + 32, v12);
        }
      }
      else
      {
        v8 = sub_1804AC3DC(v14, v9, v15);
        if ( v8 >= 0 )
        {
          v10 = a3;
          v11 = (DirectUI::Element *)v15[0];
          v8 = sub_1804AC934(v15[0], v10);
          if ( v8 < 0 )
            (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v11 + 27) + 296LL))(*((_QWORD **)v11 + 27));
          else
            sub_1804A20A8(a1 + 16, v11);
        }
      }
    }
  }
  sub_1804AB4C0(&v14);
  return (unsigned int)v8;
}
