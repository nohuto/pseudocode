/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180033390
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032E80 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180033058 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Micr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this,
        HSTRING *a2,
        HSTRING **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  volatile int *v7; // rdx
  volatile signed __int64 *v8; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING *v12; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::JumpView::JumpListBrokered,Windows::Internal::Shell::JumpView::JumpListBrokered>((volatile signed __int64 **)&v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 74LL;
  }
  else
  {
    v5 = WindowsDuplicateString(v12[10], a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      *a3 = v12;
      v6 = 0;
      goto LABEL_4;
    }
    v10 = 76LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5,
    -2);
  v8 = (volatile signed __int64 *)v12;
LABEL_4:
  if ( v8 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      (__int64)v8,
      v7);
  }
  return v6;
}
