/*
 * XREFs of ?GetDefaultApplication@CImmersiveWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180295380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_37581c6267ace73b2f86c6f32853b6a2_::operator() @ 0x180294EE0 (_lambda_37581c6267ace73b2f86c6f32853b6a2_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowManager::GetDefaultApplication(
        CImmersiveWindowManager *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  _QWORD v9[6]; // [rsp+28h] [rbp-30h] BYREF
  void (__fastcall ***v10)(_QWORD, GUID *, struct IImmersiveApplication **); // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v10 = 0LL;
  v9[0] = a3;
  v9[1] = a2;
  v9[2] = &v10;
  v6 = *((_QWORD *)this + 8);
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_7;
  do
  {
    if ( !lambda_37581c6267ace73b2f86c6f32853b6a2_::operator()((__int64)v9, *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v7)) )
      break;
    ++v7;
  }
  while ( v7 < v6 );
  if ( v10 )
    (**v10)(v10, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a3);
  if ( !*a3 )
LABEL_7:
    v5 = -2147319765;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v5;
}
