/*
 * XREFs of sub_1803EC880 @ 0x1803EC880
 * Callers:
 *     sub_1803ED920 @ 0x1803ED920 (sub_1803ED920.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EC658 @ 0x1803EC658 (sub_1803EC658.c)
 *     sub_1803EC71C @ 0x1803EC71C (sub_1803EC71C.c)
 */

__int64 __fastcall sub_1803EC880(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  LPVOID v4; // rax
  int v6; // eax
  int v7; // ebx
  _QWORD *v8; // rax
  int v9; // eax
  int v10; // r9d
  int v11; // edx
  _QWORD *v12; // rax
  __int64 v13; // rdi
  int v14; // eax
  LPVOID v15; // rax
  const WCHAR *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v21; // [rsp+38h] [rbp-38h] BYREF
  const WCHAR *v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp-20h]
  WCHAR v25[8]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v4 = sub_18010F8F8();
  if ( !sub_1800C8618((__int64)v4) )
    return 0LL;
  v19 = 0LL;
  sub_180008184(&v19);
  v6 = (**a1)(a1, &unk_1805FE4A8, &v19);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v20 = 0LL;
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v19 + 24LL))(v19, &v21);
    v7 = sub_1803EC658(v8, &v20);
    sub_180008184((__int64 *)&v21);
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 14, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v7);
LABEL_19:
      sub_180008184(&v20);
      goto LABEL_20;
    }
    v18 = 0LL;
    sub_180008184(&v18);
    v9 = (**a2)(a2, dword_1805F7AF8, &v18);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v18 + 72LL))(
                        v18,
                        &v21);
      v7 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(*(_QWORD *)*v12 + 32LL))(*v12, v25);
      sub_1800FC0EC(&v21);
      if ( v7 >= 0 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v13 = v20;
        sub_1800C57DC((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        v14 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v13 + 112LL))(v13, &v22);
        v7 = v14;
        if ( v14 >= 0 )
        {
          v15 = sub_18010F8F8();
          if ( sub_1800C8618((__int64)v15) )
          {
            v16 = v22;
            sub_18010F8F8();
            sub_1803EC71C(v17, v16, v25);
          }
          v7 = 0;
        }
        else
        {
          sub_1800E45D0((int)retaddr, 23, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v14);
        }
        sub_1800C57DC((__int64)&v22);
        goto LABEL_18;
      }
      v10 = v7;
      v11 = 20;
    }
    else
    {
      v10 = v9;
      v11 = 17;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v10);
LABEL_18:
    sub_180008184(&v18);
    goto LABEL_19;
  }
  sub_1800E45D0((int)retaddr, 11, (int)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp", v6);
LABEL_20:
  sub_180008184(&v19);
  return (unsigned int)v7;
}
