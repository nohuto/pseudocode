/*
 * XREFs of ??$GetActivationFactory@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x18019C230
 * Callers:
 *     DllGetActivationFactory @ 0x18019CD70 (DllGetActivationFactory.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<5>(__int64 a1, __int64 a2, HSTRING a3, _QWORD *a4)
{
  PCWSTR StringRawBuffer; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int16 *v11; // rcx
  int v12; // r8d
  int v13; // edx
  unsigned int v14; // ebx
  __int64 (__fastcall **v15)(int *, _QWORD, GUID *, _QWORD *); // rdx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+34h] [rbp-54h] BYREF
  _OWORD v19[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  *a4 = 0LL;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v14 = -2147024809;
    v19[0] = *(_OWORD *)L"pActivatibleClassId";
    v20 = *(_QWORD *)L"sId";
    v19[1] = *(_OWORD *)L"ibleClassId";
    RoOriginateErrorW(2147942487LL, 19LL, v19);
    return v14;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) + 8;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( v8 >= v9 )
  {
LABEL_11:
    v14 = -2147221231;
    RoOriginateError(2147746065LL, 0LL);
    return v14;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)v8 )
    {
      v10 = (*(__int64 (**)(void))(*(_QWORD *)v8 + 8LL))() - (_QWORD)StringRawBuffer;
      v11 = (unsigned __int16 *)StringRawBuffer;
      do
      {
        v12 = *(unsigned __int16 *)((char *)v11 + v10);
        v13 = *v11 - v12;
        if ( v13 )
          break;
        ++v11;
      }
      while ( v12 );
      if ( !v13 )
        break;
    }
    v8 += 8LL;
    if ( v8 >= v9 )
      goto LABEL_11;
  }
  v15 = *(__int64 (__fastcall ***)(int *, _QWORD, GUID *, _QWORD *))v8;
  v18 = 5;
  return (*v15)(&v18, v15, &GUID_00000035_0000_0000_c000_000000000046, a4);
}
