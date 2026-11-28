/*
 * XREFs of sub_180352E5C @ 0x180352E5C
 * Callers:
 *     sub_180354F80 @ 0x180354F80 (sub_180354F80.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18035308C @ 0x18035308C (sub_18035308C.c)
 *     sub_1803538BC @ 0x1803538BC (sub_1803538BC.c)
 *     sub_180353C74 @ 0x180353C74 (sub_180353C74.c)
 */

__int64 __fastcall sub_180352E5C(__int64 a1, __int64 a2)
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
      sub_1803538BC(v10, a2, a1, 0LL);
      memset(v9, 0, sizeof(v9));
      v5 = *(_QWORD *)(a1 + 24);
      LODWORD(v9[2]) = 0;
      v9[1] = v5;
      v9[3] = v10;
      v9[0] = 0x840000000020LL;
      v4 = (unsigned int)DUserSendEvent(v9, 0LL) != 262145 ? 0x80004005 : 0;
      sub_180353C74(v10);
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
      v4 = sub_18035308C(a1, a2, Event);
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
