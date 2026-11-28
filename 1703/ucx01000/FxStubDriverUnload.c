/*
 * XREFs of FxStubDriverUnload @ 0x1C001ADE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FxStubDriverUnload()
{
  if ( qword_1C00229B8 && qword_1C00229B8 != FxStubDriverUnload )
    qword_1C00229B8();
  FxStubDriverUnloadCommon();
}
