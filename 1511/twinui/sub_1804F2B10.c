/*
 * XREFs of sub_1804F2B10 @ 0x1804F2B10
 * Callers:
 *     sub_1804EB380 @ 0x1804EB380 (sub_1804EB380.c)
 *     sub_1804F4100 @ 0x1804F4100 (sub_1804F4100.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F2B10(unsigned int a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rdi
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v6 = ppv;
    sub_1800CA7D0(&v11);
    v7 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &stru_1805EF420,
           &stru_1805EF430,
           &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, a1, a2, 0LL);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 67;
    }
    else
    {
      v8 = 65;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v7);
LABEL_9:
    sub_1800CA7D0(&v11);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 62, (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v4);
LABEL_10:
  sub_180008184((__int64 *)&ppv);
  return v5;
}
