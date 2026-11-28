/*
 * XREFs of sub_1800C91BC @ 0x1800C91BC
 * Callers:
 *     sub_1800C8F00 @ 0x1800C8F00 (sub_1800C8F00.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CADC @ 0x18048CADC (sub_18048CADC.c)
 *     sub_18048D4CC @ 0x18048D4CC (sub_18048D4CC.c)
 *     sub_180491F48 @ 0x180491F48 (sub_180491F48.c)
 */

__int64 __fastcall sub_1800C91BC(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+30h] BYREF
  char v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v1 = *(_QWORD *)(a1 + 256);
  v13 = 0LL;
  sub_1800CA7D0(&v13);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL))(v1, &v13) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v10) >= 0 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v12 = 0LL;
      v5 = v13;
      sub_1800CA7D0(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
             v5,
             i,
             &unk_180608E08,
             &v12) >= 0
        && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 256LL))(v12, &v11) >= 0
        && (v11 & 2) != 0 )
      {
        v9[0] = 0LL;
        if ( (int)sub_18048CADC(v9) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9[0] + 88LL))(v9[0], v12);
          if ( (int)sub_18048D4CC(a1 + 168, v9[0]) >= 0 )
          {
            v6 = sub_180491F48(v12);
            v7 = sub_1800C9380();
            if ( sub_1800C8618(v7) )
            {
              v8 = sub_1800C9380();
              sub_1800C940C(v8, L"Recovered a projected window 0x%p", v6);
            }
          }
        }
        sub_1800CE624(v9);
      }
      sub_1800CA7D0(&v12);
    }
  }
  return sub_1800CA7D0(&v13);
}
