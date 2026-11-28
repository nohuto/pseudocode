/*
 * XREFs of sub_1802E70FC @ 0x1802E70FC
 * Callers:
 *     sub_1802E6D5C @ 0x1802E6D5C (sub_1802E6D5C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 *     sub_18010CD70 @ 0x18010CD70 (sub_18010CD70.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E7528 @ 0x1801E7528 (sub_1801E7528.c)
 */

char __fastcall sub_1802E70FC(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _OWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r10
  const GUID *v7; // rcx
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = sub_180100DEC();
  v4 = (_OWORD *)(a2 + 8);
  if ( sub_18010CD70(*(_DWORD **)(v3 + 8), 5u, 0x200000000000LL) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(a2 + 8));
    *(_OWORD *)(a2 + 24) = *v4;
    EtwEventActivityIdControl(4u, (LPGUID)(a2 + 24));
    *(_BYTE *)(a2 + 4) = 1;
  }
  else
  {
    *(_QWORD *)v4 = 0LL;
  }
  *(_DWORD *)a2 = 1;
  v5 = sub_180100DEC();
  if ( **(_DWORD **)(v5 + 8) > 5u )
  {
    LOBYTE(v5) = sub_18010E4F4(*(_QWORD *)(v5 + 8), 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      if ( !*(_BYTE *)(a2 + 4) || sub_1801E7528((_DWORD *)(a2 + 24)) )
        v7 = 0LL;
      LOBYTE(v5) = sub_1800AEDB0(v6, byte_18064964D, (const GUID *)(a2 + 8), v7, 2u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return v5;
}
