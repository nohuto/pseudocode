/*
 * XREFs of sub_1804D3BE0 @ 0x1804D3BE0
 * Callers:
 *     sub_1804D6640 @ 0x1804D6640 (sub_1804D6640.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804D3FA0 @ 0x1804D3FA0 (sub_1804D3FA0.c)
 *     sub_1804D4B18 @ 0x1804D4B18 (sub_1804D4B18.c)
 */

__int64 __fastcall sub_1804D3BE0(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rax
  HANDLE Event; // rax
  void *v9; // rdi
  _QWORD v11[4]; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-38h]
  __int128 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v16 = 0LL;
      v6 = a2[1];
      v12 = off_180699D30;
      v13 = v5;
      v15 = a1;
      v14 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      memset(v11, 0, sizeof(v11));
      v7 = *(_QWORD *)(a1 + 24);
      LODWORD(v11[2]) = 0;
      v11[1] = v7;
      v11[3] = &v12;
      v11[0] = 0x840000000020LL;
      v4 = (unsigned int)DUserSendEvent(v11, 0LL) != 262145 ? 0x80004005 : 0;
      sub_1804D4B18(&v12);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v9 = Event;
    if ( Event )
    {
      v4 = sub_1804D3FA0(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v9, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
