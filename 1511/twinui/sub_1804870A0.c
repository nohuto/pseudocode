/*
 * XREFs of sub_1804870A0 @ 0x1804870A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18045D4F8 @ 0x18045D4F8 (sub_18045D4F8.c)
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 *     sub_18047DD6C @ 0x18047DD6C (sub_18047DD6C.c)
 *     sub_180566A3C @ 0x180566A3C (sub_180566A3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804870A0(__int64 a1)
{
  __int64 v2; // rbx
  HWND v3; // rsi
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1424) )
  {
    v2 = a1 - 40;
    if ( !sub_18047DD6C(a1 - 40) )
    {
      v3 = *(HWND *)(a1 + 680);
      v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v4 )
      {
        *v4 = off_180693D38;
        v4[1] = v2;
      }
      v5 = sub_180566A3C((PVOID)(a1 + 528), v3);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 590;
LABEL_7:
        sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
        return v6;
      }
    }
    v5 = sub_18045D4F8(a1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 592;
      goto LABEL_7;
    }
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 595;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = sub_1804618E0(a1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 600;
      goto LABEL_7;
    }
  }
  return 0LL;
}
