/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x18008DE10
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x18008E124 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING hstrContractId,
        Windows::ApplicationModel::Activation::ActivationKind *pKind)
{
  const wchar_t *StringRawBuffer; // r14
  HSTRING__ **v6; // r8
  int v7; // ebp
  char v8; // di
  unsigned int v9; // ebx
  Microsoft::WRL::Wrappers::HString strBaseContractId; // [rsp+70h] [rbp+18h] BYREF

  *pKind = ActivationKind_Launch;
  StringRawBuffer = WindowsGetStringRawBuffer(hstrContractId, 0LL);
  WindowsDeleteString(0LL);
  strBaseContractId.hstr_ = 0LL;
  v7 = SplitActionAndServiceId(hstrContractId, &strBaseContractId.hstr_, v6);
  if ( v7 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(strBaseContractId.hstr_, 0LL);
  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= 0x29 )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, rgContractToKindMap[v9].pszContractId, -1, 0) == 2 )
    {
      v8 = 1;
      *pKind = rgContractToKindMap[v9].kind;
    }
    ++v9;
  }
  while ( !v8 );
  WindowsDeleteString(strBaseContractId.hstr_);
  return (unsigned int)v7;
}
