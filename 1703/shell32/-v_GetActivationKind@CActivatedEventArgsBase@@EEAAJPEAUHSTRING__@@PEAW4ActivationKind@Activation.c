/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1804B66B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801F6000 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // r14
  int v6; // ebp
  char v7; // di
  unsigned int v8; // ebx
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = SplitActionAndServiceId(a2, &string, 0LL);
  if ( v6 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = 0;
  v8 = 0;
  do
  {
    if ( v8 >= 0x29 )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (&off_18052F8F0)[2 * v8], -1, 0) == 2 )
    {
      v7 = 1;
      *(_DWORD *)a3 = *((_DWORD *)&off_18052F8F0 + 4 * v8 + 2);
    }
    ++v8;
  }
  while ( !v7 );
  WindowsDeleteString(string);
  return (unsigned int)v6;
}
