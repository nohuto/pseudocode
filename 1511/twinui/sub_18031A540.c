/*
 * XREFs of sub_18031A540 @ 0x18031A540
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_18033EEB4 @ 0x18033EEB4 (sub_18033EEB4.c)
 *     sub_18057D174 @ 0x18057D174 (sub_18057D174.c)
 */

void __fastcall sub_18031A540(_QWORD *a1, __int64 a2)
{
  DirectUI::Element *v4; // rbx
  const struct tagSIZE *Extent; // rax
  int v6; // eax
  int v7; // r8d
  int v8; // r13d
  int *v9; // rax
  int v10; // r12d
  bool v11; // zf
  __int64 v12; // rax
  struct DirectUI::Value *v13; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+48h] [rbp-18h]

  if ( sub_18030546C((__int64)a1) )
  {
    sub_180316AB4((__int64)a1);
    v4 = *(DirectUI::Element **)(a2 + 32);
    v13 = 0LL;
    sub_18033EEB4(&v15, v4);
    Extent = DirectUI::Element::GetExtent(v4, &v13);
    v16 = v15 + Extent->cx;
    v6 = sub_18030546C((__int64)a1);
    sub_18057D174((_DWORD)v4, v6, v7, (unsigned int)&v15, (__int64)&v15);
    v8 = (*(__int64 (__fastcall **)(_QWORD *))(a1[1] + 128LL))(a1 + 1);
    v9 = (int *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(a1[1] + 112LL))(a1 + 1, v14);
    v10 = *v9;
    if ( (int)(v16 - v15) <= *v9 )
    {
      if ( v8 <= (int)v15 )
      {
        if ( v10 + v8 >= v16 )
        {
LABEL_11:
          *(_BYTE *)(a2 + 16) = 1;
          sub_18021A9A4(&v13);
          return;
        }
        (*(void (__fastcall **)(_QWORD *, _QWORD))(a1[2] + 80LL))(a1 + 2, (unsigned int)(v16 - v10));
LABEL_10:
        *(_BYTE *)(a2 + 40) = 1;
        goto LABEL_11;
      }
      v12 = a1[2];
    }
    else
    {
      v11 = (*(unsigned __int8 (__fastcall **)(_QWORD *))(a1[4] + 80LL))(a1 + 4) == 0;
      v12 = a1[2];
      if ( !v11 )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD))(v12 + 80))(a1 + 2, (unsigned int)(v16 - v10));
        goto LABEL_10;
      }
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD))(v12 + 80))(a1 + 2, v15);
    goto LABEL_10;
  }
}
