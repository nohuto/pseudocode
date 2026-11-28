/*
 * XREFs of sub_180112C28 @ 0x180112C28
 * Callers:
 *     sub_180112BF0 @ 0x180112BF0 (sub_180112BF0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010FA7C @ 0x18010FA7C (sub_18010FA7C.c)
 *     sub_180143650 @ 0x180143650 (sub_180143650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180112C28(int *a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  LPVOID v9; // rax
  __int64 v10; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( ((v4 - 43) & 0xFFFFFFF9) != 0 || (v5 = 5, v4 == 49) )
    v5 = 6;
  v13 = 0LL;
  sub_180143650(&v13);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &unk_18060BBF0,
         &v13) < 0 )
  {
    sub_180143650(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           1LL,
           &unk_18060BBF0,
           &v13);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = (unsigned int)(*a1 - 47) <= 1;
      if ( v5 == 6 )
        v8 |= 2u;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 48LL))(
             v13,
             *((_QWORD *)a1 + 1),
             v8,
             *((_QWORD *)a1 + 2));
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = sub_18010F8F8();
        if ( sub_1800C8618((__int64)v9) )
        {
          sub_18010F8F8();
          sub_18010FA7C(v10, v8);
        }
        goto LABEL_10;
      }
    }
LABEL_15:
    sub_1800E45D0((int)retaddr, 193, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp", v6);
    goto LABEL_11;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, v5);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_15;
LABEL_10:
  v7 = 0;
LABEL_11:
  sub_180143650(&v13);
  return v7;
}
