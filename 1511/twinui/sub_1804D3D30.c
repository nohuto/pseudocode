/*
 * XREFs of sub_1804D3D30 @ 0x1804D3D30
 * Callers:
 *     sub_1804D6160 @ 0x1804D6160 (sub_1804D6160.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804D40C8 @ 0x1804D40C8 (sub_1804D40C8.c)
 *     sub_1804D4B4C @ 0x1804D4B4C (sub_1804D4B4C.c)
 */

__int64 __fastcall sub_1804D3D30(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rax
  HANDLE Event; // rax
  void *v8; // rdi
  _QWORD v10[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v14 = 0LL;
      v11 = off_180699D10;
      v12 = v5;
      v13 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      memset(v10, 0, sizeof(v10));
      v6 = *(_QWORD *)(a1 + 24);
      LODWORD(v10[2]) = 0;
      v10[1] = v6;
      v10[3] = &v11;
      v10[0] = 0x840000000020LL;
      v4 = (unsigned int)DUserSendEvent(v10, 0LL) != 262145 ? 0x80004005 : 0;
      sub_1804D4B4C(&v11);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8 = Event;
    if ( Event )
    {
      v4 = sub_1804D40C8(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v8, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
