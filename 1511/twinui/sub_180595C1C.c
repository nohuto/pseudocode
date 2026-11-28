/*
 * XREFs of sub_180595C1C @ 0x180595C1C
 * Callers:
 *     sub_1804901C0 @ 0x1804901C0 (sub_1804901C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180595E44 @ 0x180595E44 (sub_180595E44.c)
 *     sub_180595ECC @ 0x180595ECC (sub_180595ECC.c)
 */

__int64 __fastcall sub_180595C1C(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  int v11; // edx
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v4 = sub_180595E44();
  if ( sub_1800C8618(v4) )
  {
    v5 = sub_180595E44();
    sub_180595ECC(v5, L"DisconnectDisplay(%ls, %d) ", a1, a2);
  }
  v13 = 0LL;
  v16 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Media.Casting.Internal.DeviceAssociationAndAccessHelper", 0x40u, 0x3Fu);
  v6 = v16;
  sub_180008184(&v13);
  ActivationFactory = RoGetActivationFactory(v6, &unk_180624E30, &v13);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v14 = 0LL;
    v9 = v13;
    sub_180008184(&v14);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned int, int, __int64 *))(*(_QWORD *)v9 + 56LL))(
            v9,
            a1,
            0LL,
            5LL,
            a2,
            2,
            &v14);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v11 = 317;
    }
    else
    {
      v11 = 314;
    }
    sub_1800E45D0(
      (int)retaddr,
      v11,
      (int)"shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      v10);
LABEL_11:
    sub_180008184(&v14);
    goto LABEL_12;
  }
  sub_1800E45D0(
    (int)retaddr,
    311,
    (int)"shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
    ActivationFactory);
LABEL_12:
  sub_180008184(&v13);
  return v8;
}
