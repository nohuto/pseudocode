/*
 * XREFs of ?SetDescription@ConflictItemTile@@QEAAJPEBG@Z @ 0x1802A5FDC
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x1802ABE4C (-_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATIO.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConflictItemTile::SetDescription(ConflictItemTile *this, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  String = DirectUI::Value::CreateString(a2, 0LL);
  v4 = String;
  if ( !String )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::DescriptionProp,
         1,
         String);
  DirectUI::Value::Release(v4);
  return v6;
}
