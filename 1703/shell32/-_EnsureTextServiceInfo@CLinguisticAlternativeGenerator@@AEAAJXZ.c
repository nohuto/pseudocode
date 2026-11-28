/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x180381144
 * Callers:
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z @ 0x180380180 (-OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x180380F9C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int16 v4; // dx
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  __int128 v11; // [rsp+28h] [rbp-70h]
  __int128 v12; // [rsp+38h] [rbp-60h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 8) + 80LL))(
         *((_QWORD *)this + 8),
         &GUID_TFCAT_TIP_KEYBOARD,
         v9);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 30) - v11;
    if ( !v3 )
      v3 = *((_QWORD *)this + 31) - *((_QWORD *)&v11 + 1);
    v4 = v10;
    if ( v3 || *((_WORD *)this + 128) != v10 )
      goto LABEL_9;
    v5 = *(_QWORD *)((char *)this + 260) - v12;
    if ( !v5 )
      v5 = *(_QWORD *)((char *)this + 268) - *((_QWORD *)&v12 + 1);
    if ( v5 )
    {
LABEL_9:
      v6 = v11;
      *((_DWORD *)this + 28) = 0;
      v7 = v12;
      *((_WORD *)this + 128) = v4;
      *((_OWORD *)this + 15) = v6;
      *(_OWORD *)((char *)this + 260) = v7;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
    }
  }
  return (unsigned int)v2;
}
