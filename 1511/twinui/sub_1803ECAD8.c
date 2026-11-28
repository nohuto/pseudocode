/*
 * XREFs of sub_1803ECAD8 @ 0x1803ECAD8
 * Callers:
 *     sub_1803EDA80 @ 0x1803EDA80 (sub_1803EDA80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EC658 @ 0x1803EC658 (sub_1803EC658.c)
 *     sub_1803EC7E0 @ 0x1803EC7E0 (sub_1803EC7E0.c)
 */

__int64 __fastcall sub_1803ECAD8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  LPVOID v2; // rax
  int v4; // eax
  int v5; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  LPVOID v9; // rax
  const WCHAR *v10; // rbx
  __int64 v11; // rcx
  const WCHAR *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v2 = sub_18010F8F8();
  if ( !sub_1800C8618((__int64)v2) )
    return 0LL;
  v16 = 0LL;
  sub_180008184(&v16);
  v4 = (**a1)(a1, &unk_1805FE4A8, &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v18);
    v5 = sub_1803EC658(v6, &v17);
    sub_180008184(&v18);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v7 = v17;
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v7 + 112LL))(v7, &v12);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = sub_18010F8F8();
        if ( sub_1800C8618((__int64)v9) )
        {
          v10 = v12;
          sub_18010F8F8();
          sub_1803EC7E0(v11, v10);
        }
        v5 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 39, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v8);
      }
      sub_1800C57DC((__int64)&v12);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 36, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v5);
    }
    sub_180008184(&v17);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 33, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v4);
  }
  sub_180008184(&v16);
  return (unsigned int)v5;
}
