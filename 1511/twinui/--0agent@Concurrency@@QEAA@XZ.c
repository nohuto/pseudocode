/*
 * XREFs of ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54
 * Callers:
 *     sub_1804544F0 @ 0x1804544F0 (sub_1804544F0.c)
 *     j_??0agent@Concurrency@@QEAA@XZ @ 0x180477E20 (j_--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_180477E2C @ 0x180477E2C (sub_180477E2C.c)
 *     sub_180477E70 @ 0x180477E70 (sub_180477E70.c)
 *     sub_18047A3F9 @ 0x18047A3F9 (sub_18047A3F9.c)
 *     sub_18047A614 @ 0x18047A614 (sub_18047A614.c)
 *     sub_18047A95A @ 0x18047A95A (sub_18047A95A.c)
 *     sub_18047AAE4 @ 0x18047AAE4 (sub_18047AAE4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1802F56B0 @ 0x1802F56B0 (sub_1802F56B0.c)
 *     sub_180453D6C @ 0x180453D6C (sub_180453D6C.c)
 *     sub_180459200 @ 0x180459200 (sub_180459200.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_1804593DC @ 0x1804593DC (sub_1804593DC.c)
 */

// Hidden C++ exception states: #wind=67
__int64 __fastcall Concurrency::agent::agent(Concurrency::agent *this)
{
  DirectUI::Element *v2; // rcx
  _QWORD **v3; // rcx
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rsi

  *(_QWORD *)this = off_18068FFC0;
  *((_QWORD *)this + 2) = off_18068FF30;
  *((_QWORD *)this + 3) = off_18068FF60;
  *((_QWORD *)this + 4) = off_18068FEB0;
  *((_QWORD *)this + 5) = off_18068FEF8;
  *((_QWORD *)this + 6) = off_180690190;
  *((_QWORD *)this + 7) = off_1806901B0;
  *((_QWORD *)this + 8) = off_180690138;
  *((_QWORD *)this + 9) = off_180690158;
  *((_QWORD *)this + 10) = off_1806900C8;
  *((_QWORD *)this + 11) = off_1806900F0;
  *((_QWORD *)this + 12) = off_180690088;
  *((_QWORD *)this + 13) = off_1806900A8;
  *((_QWORD *)this + 14) = off_18068FD40;
  *((_QWORD *)this + 15) = off_18068FD68;
  *((_QWORD *)this + 16) = off_18068FCF0;
  *((_QWORD *)this + 17) = off_18068FD20;
  *((_QWORD *)this + 18) = off_18068FC98;
  *((_QWORD *)this + 19) = off_18068FCC8;
  *((_QWORD *)this + 20) = off_18068FBF8;
  *((_QWORD *)this + 21) = off_18068FC70;
  *((_QWORD *)this + 22) = off_18068FE70;
  *((_QWORD *)this + 23) = off_18068FE90;
  *((_QWORD *)this + 24) = off_18068FE30;
  *((_QWORD *)this + 25) = off_18068FE50;
  *((_QWORD *)this + 26) = off_18068FDF0;
  *((_QWORD *)this + 27) = off_18068FE10;
  *((_QWORD *)this + 28) = off_18068FD98;
  *((_QWORD *)this + 29) = off_18068FDC0;
  v2 = (DirectUI::Element *)*((_QWORD *)this + 70);
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 1);
    sub_180459368((char *)this + 552);
  }
  sub_180008184((__int64 *)this + 165);
  sub_1804593DC((char *)this + 1288);
  v3 = (_QWORD **)*((_QWORD *)this + 157);
  *((_QWORD *)this + 157) = 0LL;
  if ( v3 )
    sub_180203D94(v3);
  sub_1800C57DC((__int64)this + 1104);
  sub_1800C57DC((__int64)this + 1080);
  sub_1800C57DC((__int64)this + 1056);
  sub_1800C57DC((__int64)this + 1032);
  sub_1800C57DC((__int64)this + 1008);
  sub_1800C57DC((__int64)this + 984);
  sub_1800C57DC((__int64)this + 960);
  sub_1800C57DC((__int64)this + 936);
  sub_180459200((char *)this + 928);
  sub_180008184((__int64 *)this + 115);
  sub_1800CE624((__int64 *)this + 114);
  sub_180008184((__int64 *)this + 113);
  sub_180008184((__int64 *)this + 112);
  sub_180008184((__int64 *)this + 111);
  sub_180008184((__int64 *)this + 110);
  sub_180008184((__int64 *)this + 109);
  sub_180008184((__int64 *)this + 108);
  sub_1800CA7D0((__int64 *)this + 107);
  sub_1800CA7D0((__int64 *)this + 106);
  sub_180008184((__int64 *)this + 105);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 104);
  if ( v4 )
  {
    *((_QWORD *)this + 104) = 0LL;
    sub_1802F56B0(v4);
  }
  sub_180008184((__int64 *)this + 103);
  sub_180008184((__int64 *)this + 102);
  sub_180008184((__int64 *)this + 101);
  sub_180008184((__int64 *)this + 100);
  sub_180008184((__int64 *)this + 99);
  sub_180008184((__int64 *)this + 98);
  sub_180008184((__int64 *)this + 97);
  sub_180008184((__int64 *)this + 96);
  v5 = *((_QWORD *)this + 95);
  if ( v5 )
  {
    *((_QWORD *)this + 95) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180008184((__int64 *)this + 94);
  sub_180008184((__int64 *)this + 93);
  sub_180008184((__int64 *)this + 92);
  *((_QWORD *)this + 90) = off_180612C68;
  sub_1801489A4((__int64)this + 720);
  *((_QWORD *)this + 88) = off_180612C68;
  sub_1801489A4((__int64)this + 704);
  sub_180008184((__int64 *)this + 87);
  sub_180008184((__int64 *)this + 83);
  sub_180008184((__int64 *)this + 82);
  sub_180008184((__int64 *)this + 81);
  sub_180453D6C((char *)this + 584);
  *((_QWORD *)this + 69) = off_18061EB98;
  sub_180459368((char *)this + 552);
  sub_180058010((__int64)this + 528);
  CoTaskMemFree(*((LPVOID *)this + 57));
  CoTaskMemFree(*((LPVOID *)this + 56));
  CoTaskMemFree(*((LPVOID *)this + 55));
  CoTaskMemFree(*((LPVOID *)this + 54));
  CoTaskMemFree(*((LPVOID *)this + 53));
  CoTaskMemFree(*((LPVOID *)this + 52));
  sub_180008184((__int64 *)this + 51);
  sub_18012B434((volatile signed __int32 **)this + 46);
  CoTaskMemFree(*((LPVOID *)this + 45));
  sub_180008184((__int64 *)this + 44);
  CoTaskMemFree(*((LPVOID *)this + 43));
  CoTaskMemFree(*((LPVOID *)this + 42));
  CoTaskMemFree(*((LPVOID *)this + 41));
  CoTaskMemFree(*((LPVOID *)this + 40));
  sub_1800C57DC((__int64)this + 296);
  sub_1800C57DC((__int64)this + 272);
  sub_180008184((__int64 *)this + 33);
  sub_180008184((__int64 *)this + 32);
  return sub_180008184((__int64 *)this + 31);
}
