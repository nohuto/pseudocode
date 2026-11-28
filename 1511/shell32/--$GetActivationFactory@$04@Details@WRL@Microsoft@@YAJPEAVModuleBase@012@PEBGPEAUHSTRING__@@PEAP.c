/*
 * XREFs of ??$GetActivationFactory@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180227058
 * Callers:
 *     DllGetActivationFactory @ 0x1802272F0 (DllGetActivationFactory.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<5>(__int64 a1, __int64 a2, HSTRING a3, _QWORD *a4)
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
  __int64 (__fastcall **v16)(BOOL *, _QWORD, GUID *, _QWORD *); // rbx
  BOOL SecuritySet; // [rsp+20h] [rbp-68h] BYREF
  BOOL hasEmbedNull; // [rsp+24h] [rbp-64h] BYREF
  _OWORD v20[2]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h]

  *a4 = 0LL;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v15 = -2147024809;
    v20[0] = *(_OWORD *)L"pActivatibleClassId";
    v21 = *(_QWORD *)L"sId";
    v20[1] = *(_OWORD *)L"ibleClassId";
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
  v16 = *(__int64 (__fastcall ***)(BOOL *, _QWORD, GUID *, _QWORD *))v8;
  SecuritySet = 5;
  return (*v16)(&SecuritySet, v16, &GUID_00000035_0000_0000_c000_000000000046, a4);
}
