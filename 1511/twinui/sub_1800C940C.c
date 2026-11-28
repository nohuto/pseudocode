/*
 * XREFs of sub_1800C940C @ 0x1800C940C
 * Callers:
 *     sub_180021B84 @ 0x180021B84 (sub_180021B84.c)
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_1800C8E64 @ 0x1800C8E64 (sub_1800C8E64.c)
 *     sub_1800C91BC @ 0x1800C91BC (sub_1800C91BC.c)
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_1800C9B3C @ 0x1800C9B3C (sub_1800C9B3C.c)
 *     sub_18048CCAC @ 0x18048CCAC (sub_18048CCAC.c)
 *     sub_18048CD04 @ 0x18048CD04 (sub_18048CD04.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048CD84 @ 0x18048CD84 (sub_18048CD84.c)
 *     sub_18048CDBC @ 0x18048CDBC (sub_18048CDBC.c)
 *     sub_18048CDF4 @ 0x18048CDF4 (sub_18048CDF4.c)
 *     sub_18048D6A0 @ 0x18048D6A0 (sub_18048D6A0.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_18048DBE0 @ 0x18048DBE0 (sub_18048DBE0.c)
 *     sub_18048DDAC @ 0x18048DDAC (sub_18048DDAC.c)
 *     sub_18048E3A0 @ 0x18048E3A0 (sub_18048E3A0.c)
 *     sub_1804901C0 @ 0x1804901C0 (sub_1804901C0.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 *     sub_180491B28 @ 0x180491B28 (sub_180491B28.c)
 *     sub_180491C30 @ 0x180491C30 (sub_180491C30.c)
 *     sub_180492394 @ 0x180492394 (sub_180492394.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 *     sub_180493238 @ 0x180493238 (sub_180493238.c)
 *     sub_1804932D8 @ 0x1804932D8 (sub_1804932D8.c)
 *     sub_1804933C0 @ 0x1804933C0 (sub_1804933C0.c)
 * Callees:
 *     sub_1800C9578 @ 0x1800C9578 (sub_1800C9578.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 */

int sub_1800C940C(_QWORD a1, const wchar_t *a2, ...)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // rax
  REGHANDLE v7; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+50h] [rbp-B8h]
  int v12; // [rsp+54h] [rbp-B4h]
  void *v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  wchar_t *v15; // [rsp+68h] [rbp-A0h]
  int v16; // [rsp+70h] [rbp-98h]
  int v17; // [rsp+74h] [rbp-94h]
  wchar_t Buffer[2048]; // [rsp+78h] [rbp-90h] BYREF
  va_list Args; // [rsp+10B8h] [rbp+FB0h] BYREF

  va_start(Args, a2);
  memset(Buffer, 0, sizeof(Buffer));
  v3 = vsnwprintf(Buffer, 0x7FFuLL, a2, Args);
  if ( v3 < 0 || (unsigned __int64)v3 > 0x7FE )
    Buffer[2047] = 0;
  v4 = sub_1800C9578();
  v5 = *(_QWORD *)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    v17 = 0;
    v15 = Buffer;
    v16 = 2 * v6 + 2;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v5 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064F6DF - (unsigned int)&unk_180640368) | 0xB000000;
    v7 = *(_QWORD *)(v5 + 32);
    EventDescriptor.Keyword = 0LL;
    v11 = *UserData;
    v13 = &unk_18064F6EA;
    v12 = 2;
    v14 = 0x10000001CLL;
    LODWORD(v4) = EventWriteTransfer(v7, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v4;
}
