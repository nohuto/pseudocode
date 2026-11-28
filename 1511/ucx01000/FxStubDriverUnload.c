/*
 * XREFs of FxStubDriverUnload @ 0x1C001A3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FxStubDriverUnload()
{
  if ( qword_1C00218F8 && qword_1C00218F8 != FxStubDriverUnload )
    qword_1C00218F8();
  FxStubDriverUnloadCommon();
}
