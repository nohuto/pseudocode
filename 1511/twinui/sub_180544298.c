/*
 * XREFs of sub_180544298 @ 0x180544298
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E198 @ 0x18053E198 (sub_18053E198.c)
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 *     sub_180541C98 @ 0x180541C98 (sub_180541C98.c)
 *     sub_180541DF0 @ 0x180541DF0 (sub_180541DF0.c)
 *     sub_180542144 @ 0x180542144 (sub_180542144.c)
 *     sub_1805456BC @ 0x1805456BC (sub_1805456BC.c)
 *     sub_18054D880 @ 0x18054D880 (sub_18054D880.c)
 */

__int64 __fastcall sub_180544298(__int64 *a1)
{
  int v2; // eax
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  _WORD *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF

  if ( a1[6] )
  {
    SHCORE_222(0LL);
    LODWORD(v18) = v2;
    SHCORE_222(0LL);
    v3 = a1[6];
    HIDWORD(v18) = v4;
    v17 = 0LL;
    sub_1800CA7D0(&v17);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v17) < 0 )
      goto LABEL_6;
    v16 = 0LL;
    sub_1800CE624(&v16);
    v7 = sub_18054D880(v17, v5, v6, &v16);
    if ( v7 >= 0 )
    {
      sub_18053E198(a1[2], 0);
      v8 = sub_180542144(&v13, (__int64)a1, &v16, &v18);
      v7 = sub_180541C98(a1[18], (__int64)v8);
      sub_1800CE624(&v14);
    }
    sub_1800CE624(&v16);
    if ( v7 < 0 )
    {
LABEL_6:
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800C57DC((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v7 = sub_1805456BC(a1, &v13);
      if ( v7 >= 0 )
      {
        if ( v13 && *v13 )
        {
          v10 = a1[18];
          v12[1] = v18;
          v12[0] = a1;
          v7 = sub_180541DF0(v10, v9, (__int64)&v13, (__int64)v12);
        }
        else
        {
          v7 = -2147467261;
        }
      }
      sub_1800C57DC((__int64)&v13);
    }
    sub_1800CA7D0(&v17);
  }
  else
  {
    v7 = -2147467261;
  }
  if ( v7 < 0 )
  {
    sub_18053E198(a1[2], 0);
    sub_18053E1D4(a1[2], 0LL);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x30u, (__int64)&stru_180626130, v7);
    }
  }
  return (unsigned int)v7;
}
