/*
 * XREFs of sub_18013C814 @ 0x18013C814
 * Callers:
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_18024D49C @ 0x18024D49C (sub_18024D49C.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_180378CC0 @ 0x180378CC0 (sub_180378CC0.c)
 *     sub_1803851A0 @ 0x1803851A0 (sub_1803851A0.c)
 *     sub_1803A3754 @ 0x1803A3754 (sub_1803A3754.c)
 *     sub_1804AAF20 @ 0x1804AAF20 (sub_1804AAF20.c)
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 *     sub_1805B2C30 @ 0x1805B2C30 (sub_1805B2C30.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18013C814(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, const wchar_t *a4)
{
  __int64 v4; // rcx
  int v6; // r10d
  __int64 v7; // rax
  int v8; // edx
  const wchar_t *v9; // r11
  const wchar_t *v10; // rax
  bool v11; // zf
  const wchar_t *v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+2Ch] [rbp-2Ch]
  const wchar_t *v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+38h] [rbp-20h]
  int v18; // [rsp+3Ch] [rbp-1Ch]

  v4 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v14 = v8;
  v9 = L"NULL";
  v15 = 0;
  v10 = L"NULL";
  if ( a3 )
    v10 = a3;
  v13 = v10;
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v6 = 2 * v4 + 2;
    v11 = a4 == 0LL;
  }
  if ( !v11 )
    v9 = a4;
  v16 = v9;
  v17 = v6;
  v18 = 0;
  return EventWrite(RegHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v13);
}
