/*
 * XREFs of FxStubDriverUnload @ 0x1C0019E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FxStubDriverUnload()
{
  if ( qword_1C00208F8 && qword_1C00208F8 != FxStubDriverUnload )
    qword_1C00208F8();
  FxStubDriverUnloadCommon();
}
