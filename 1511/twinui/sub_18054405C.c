/*
 * XREFs of sub_18054405C @ 0x18054405C
 * Callers:
 *     sub_18054271C @ 0x18054271C (sub_18054271C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18054405C(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rdi
  int v5; // eax
  int v6; // edx
  _DWORD v8[12]; // [rsp+30h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v10; // [rsp+88h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+30h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v10 = 0LL;
    v4 = ppv;
    sub_180008184(&v10);
    v5 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &stru_1805FA608,
           &stru_1805FA618,
           &v10);
    v3 = v5;
    if ( v5 >= 0 )
    {
      combase_140(v10, 0LL);
      memset(v8, 0, 0x28uLL);
      v8[4] = 1;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v10 + 24LL))(
             v10,
             a1,
             0LL,
             a1,
             v8);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 50;
    }
    else
    {
      v6 = 46;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v5);
LABEL_9:
    sub_180008184(&v10);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 44, (int)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v2);
LABEL_10:
  sub_180008184((__int64 *)&ppv);
  return v3;
}
