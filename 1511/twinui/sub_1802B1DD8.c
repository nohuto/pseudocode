/*
 * XREFs of sub_1802B1DD8 @ 0x1802B1DD8
 * Callers:
 *     sub_1802B1D48 @ 0x1802B1D48 (sub_1802B1D48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7624 @ 0x1801E7624 (sub_1801E7624.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802B314C @ 0x1802B314C (sub_1802B314C.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

void __fastcall sub_1802B1DD8(__int64 a1, __int64 a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rsi
  int v5; // edx
  __int64 v6; // rbp
  _DWORD *v7; // rcx
  _QWORD *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  DirectUI::Value *v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v10);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children;
    v6 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v5 & 0x10000000) != 0 )
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v7 = v4 + 2;
        v9 = *(_QWORD *)&v7[2 * v6];
        if ( !(unsigned __int8)sub_1802B314C() && (int)sub_18034A1A8(a1 + 320, &v9, &v8) >= 0 )
        {
          v9 = 0LL;
          if ( (int)sub_1801E7624(v8, &v9) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 0LL);
          sub_180008184(&v9);
        }
        v5 = *v4;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*v4 & 0xFFFFFFFu) );
    }
  }
  sub_18021A9A4(&v10);
}
