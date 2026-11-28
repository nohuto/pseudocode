/*
 * XREFs of ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAAJPEBG@Z @ 0x180469D80
 * Callers:
 *     <none>
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 */

int __fastcall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClassInitialize(
        __int64 a1,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(a1 + 32), &v3);
}
