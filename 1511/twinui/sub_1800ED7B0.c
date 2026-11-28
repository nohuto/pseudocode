/*
 * XREFs of sub_1800ED7B0 @ 0x1800ED7B0
 * Callers:
 *     sub_1800F0C8C @ 0x1800F0C8C (sub_1800F0C8C.c)
 * Callees:
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

void __fastcall sub_1800ED7B0(PVOID Context)
{
  HANDLE EventW; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)Context + 40)
    && !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)Context + 38,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)Context + 40) = EventW;
    if ( EventW )
    {
      if ( !RegisterWaitForSingleObject((PHANDLE)Context + 39, EventW, sub_18013FFF0, Context, 0xFFFFFFFF, 0) )
        sub_18022C430(retaddr, 2016LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
    }
  }
}
