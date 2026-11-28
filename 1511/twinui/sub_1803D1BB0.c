/*
 * XREFs of sub_1803D1BB0 @ 0x1803D1BB0
 * Callers:
 *     sub_1803D191C @ 0x1803D191C (sub_1803D191C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180216314 @ 0x180216314 (sub_180216314.c)
 */

__int64 __fastcall sub_1803D1BB0(__int64 a1)
{
  bool v2; // cl
  char v3; // si
  char v4; // di
  UINT v5; // edx
  __int64 result; // rax
  __int64 v7; // r9
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  wchar_t v9[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = (unsigned int)SHCORE_190(&unk_1806A6AB8) != 0;
  v3 = 0;
  v4 = 0;
  v5 = v2 ? 10515 : 10513;
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( *(_DWORD *)(a1 + 44) )
    {
      v5 = 10534;
      v4 = 1;
    }
    else
    {
      v5 = 10533;
    }
  }
  else if ( *(_DWORD *)(a1 + 36) )
  {
    v3 = 1;
    v5 = v2 ? 10516 : 10514;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v3 )
  {
    v7 = *(_QWORD *)(a1 + 8);
LABEL_13:
    result = sub_18005C208(v9, 260LL, (const wchar_t *)Buffer, v7);
    goto LABEL_15;
  }
  if ( v4 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    goto LABEL_13;
  }
  result = sub_18004C07C(v9, 260LL, (__int64)Buffer);
LABEL_15:
  if ( (int)result >= 0 )
    return sub_180216314(*(_QWORD *)(a1 + 24), (const WCHAR *)v9);
  return result;
}
