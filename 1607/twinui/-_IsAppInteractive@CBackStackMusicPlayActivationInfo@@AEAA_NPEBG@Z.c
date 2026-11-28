/*
 * XREFs of ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1802F0E00
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F08E8 (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180590184 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

char __fastcall CBackStackMusicPlayActivationInfo::_IsAppInteractive(
        CBackStackMusicPlayActivationInfo *this,
        struct IUnknown *a2)
{
  struct IObjectArray **v3; // r8
  char v4; // si
  unsigned int v5; // edi
  CEnumerableObjectCollection *v6; // rbx
  int v7; // ebx
  __int64 v9[2]; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+60h] [rbp+20h] BYREF
  int v11; // [rsp+64h] [rbp+24h]
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v13; // [rsp+78h] [rbp+38h] BYREF

  v11 = HIDWORD(this);
  v10 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  v4 = 1;
  if ( (int)CallerIdentity::FindAllApplicationsByAppID(a2, (const unsigned __int16 *)&v13, v3) >= 0 )
  {
    v5 = 0;
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v12) >= 0 )
    {
      do
      {
        if ( v5 >= v12 )
          break;
        if ( v10 )
          goto LABEL_10;
        v9[0] = 0LL;
        v6 = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
        v7 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               v5,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               v9);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9[0] + 168LL))(v9[0], &v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
        ++v5;
      }
      while ( v7 >= 0 );
    }
  }
  if ( !v10 )
    v4 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  return v4;
}
