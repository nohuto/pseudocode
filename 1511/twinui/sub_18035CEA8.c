/*
 * XREFs of sub_18035CEA8 @ 0x18035CEA8
 * Callers:
 *     sub_18035E940 @ 0x18035E940 (sub_18035E940.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18035CFC0 @ 0x18035CFC0 (sub_18035CFC0.c)
 *     sub_18035D39C @ 0x18035D39C (sub_18035D39C.c)
 *     sub_18035D4B8 @ 0x18035D4B8 (sub_18035D4B8.c)
 */

__int64 __fastcall sub_18035CEA8(__int64 a1, __int64 a2)
{
  signed int v4; // ebx
  __int64 v5; // rax
  HANDLE Event; // rax
  void *v7; // rdi
  _QWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      sub_18035D39C(v10, a2, a1, 0LL);
      memset(v9, 0, sizeof(v9));
      v5 = *(_QWORD *)(a1 + 24);
      LODWORD(v9[2]) = 0;
      v9[1] = v5;
      v9[3] = v10;
      v9[0] = 0x840000000020LL;
      v4 = (unsigned int)DUserSendEvent(v9, 0LL) != 262145 ? 0x80004005 : 0;
      sub_18035D4B8(v10);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v7 = Event;
    if ( Event )
    {
      v4 = sub_18035CFC0(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v7, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
