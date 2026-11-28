/*
 * XREFs of sub_180330D44 @ 0x180330D44
 * Callers:
 *     sub_180314BB0 @ 0x180314BB0 (sub_180314BB0.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18032DC14 @ 0x18032DC14 (sub_18032DC14.c)
 */

__int64 __fastcall sub_180330D44(__int64 a1, __int64 a2)
{
  bool v3; // zf
  __int64 result; // rax
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  __int64 **v7; // [rsp+20h] [rbp-248h] BYREF
  __int64 v8; // [rsp+28h] [rbp-240h] BYREF
  __int64 ***v9; // [rsp+30h] [rbp-238h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-230h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  *(_QWORD *)(a1 + 240) = a2;
  v8 = a2;
  sub_18005C208(Buffer, 260LL, L"Group %I64u", a2);
  DirectUI::Element::SetID((DirectUI::Element *)a1, Buffer);
  v3 = *(_QWORD *)(a1 + 232) == 0LL;
  v10 = &v8;
  v7 = &v10;
  v9 = &v7;
  result = 1LL;
  if ( !v3 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 220) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 232) + 16LL * v5);
      if ( *v6 == 1 )
        result = sub_18032DC14(&v9, (__int64)(v6 + 1), (__int64)(v6 + 2));
      ++v5;
    }
    while ( (_DWORD)result );
  }
  return result;
}
