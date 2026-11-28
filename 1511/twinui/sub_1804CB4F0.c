/*
 * XREFs of sub_1804CB4F0 @ 0x1804CB4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804B812C @ 0x1804B812C (sub_1804B812C.c)
 *     sub_1804C3518 @ 0x1804C3518 (sub_1804C3518.c)
 *     sub_1804CDBEC @ 0x1804CDBEC (sub_1804CDBEC.c)
 */

__int64 __fastcall sub_1804CB4F0(RTL_SRWLOCK *a1)
{
  __int64 v2; // rdx
  HANDLE Mutex; // rbx
  signed __int32 v4; // eax
  const WCHAR *Ptr; // rcx
  __int64 v6; // r8
  PVOID v7; // rax
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  const WCHAR *v13[3]; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v14; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v15[3]; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v16; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  sub_1800D4648(a1 + 6, &v14);
  if ( (int)sub_1804CDBEC(Name, v2, a1[9].Ptr, a1[16].Ptr) >= 0 )
  {
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    v4 = Mutex ? 0 : sub_1800B1F90();
    if ( v4 >= 0 )
    {
      if ( GetLastError() != 183 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        sub_1800C57DC((__int64)&v10);
        Ptr = (const WCHAR *)a1[16].Ptr;
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)sub_1804B812C(Ptr, 0, &v10) >= 0 )
        {
          memset(v15, 0, sizeof(v15));
          if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2551u, v6, &v16, &v9)
            && (int)sub_1800C58B0((__int64)v15, (__int64)v16, (unsigned __int16)v9) >= 0 )
          {
            v7 = a1[12].Ptr;
            memset(v13, 0, sizeof(v13));
            if ( (int)sub_1801EF84C((__int64)v13, (HMODULE)&_ImageBase, 9554LL, v10, v7) >= 0 )
              sub_1804C3518(v15[0], v13[0], (__int64)&a1[1]);
            sub_1800C57DC((__int64)v13);
          }
          sub_1800C57DC((__int64)v15);
        }
        ReleaseMutex(Mutex);
        sub_1800C57DC((__int64)&v10);
      }
      CloseHandle(Mutex);
    }
  }
  sub_180141DD8(&v14);
  return 0LL;
}
