/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x1801E4400
 * Callers:
 *     <none>
 * Callees:
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801E3D10 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // r14
  HSTRING *v6; // r8
  int v7; // ebp
  char v8; // di
  unsigned int v9; // ebx
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = SplitActionAndServiceId(a2, &string, v6);
  if ( v7 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= 0x2B )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)(&off_180289B60)[2 * v9], -1, 0) == 2 )
    {
      v8 = 1;
      *(_DWORD *)a3 = *((_DWORD *)&off_180289B60 + 4 * v9 + 2);
    }
    ++v9;
  }
  while ( !v8 );
  WindowsDeleteString(string);
  return (unsigned int)v7;
}
