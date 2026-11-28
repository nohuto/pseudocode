/*
 * XREFs of sub_1801E4614 @ 0x1801E4614
 * Callers:
 *     DllGetActivationFactory @ 0x1801E4E60 (DllGetActivationFactory.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4968 @ 0x1801E4968 (sub_1801E4968.c)
 */

__int64 __fastcall sub_1801E4614(__int64 a1, __int64 a2, HSTRING a3, _QWORD *a4)
{
  PCWSTR StringRawBuffer; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // ebx
  __int64 v16; // r9
  int v18; // [rsp+30h] [rbp-68h] BYREF
  BOOL hasEmbedNull; // [rsp+34h] [rbp-64h] BYREF
  _OWORD v20[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h]

  *a4 = 0LL;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v15 = -2147024809;
    v20[0] = xmmword_180658AB8;
    v21 = 0x6400490073LL;
    v20[1] = xmmword_180658AC8;
    RoOriginateErrorW(2147942487LL, 19LL, v20);
    return v15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) + 8;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( v8 >= v9 )
  {
LABEL_11:
    v15 = -2147221231;
    RoOriginateError(2147746065LL, 0LL);
    return v15;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)v8 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(*(_QWORD *)v8 + 8LL));
      v11 = (unsigned __int16 *)StringRawBuffer;
      v12 = v10 - (_QWORD)StringRawBuffer;
      do
      {
        v13 = *(unsigned __int16 *)((char *)v11 + v12);
        v14 = *v11 - v13;
        if ( v14 )
          break;
        ++v11;
      }
      while ( v13 );
      if ( !v14 )
        break;
    }
    v8 += 8LL;
    if ( v8 >= v9 )
      goto LABEL_11;
  }
  v16 = *(_QWORD *)v8;
  v18 = 1;
  return sub_1801E4968(a1, (int)&v18, (int)&xmmword_18061D4D0, v16, a4);
}
