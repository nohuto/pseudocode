/*
 * XREFs of ??_G?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAPEAXI@Z @ 0x180013820
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014AB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microso.c)
 * Callees:
 *     ??1?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAA@XZ @ 0x180013878 (--1-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAA@XZ.c)
 */

void *__fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::~CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
