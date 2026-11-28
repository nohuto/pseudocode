/*
 * XREFs of ?s_IsPointerIdTouch@CDragVisual@@CA_NI@Z @ 0x180561110
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDragVisual::s_IsPointerIdTouch(UINT32 a1)
{
  BOOL v1; // eax
  char v2; // cl
  POINTER_INPUT_TYPE pointerType; // [rsp+38h] [rbp+10h] BYREF

  v1 = GetPointerType(a1, &pointerType);
  v2 = 0;
  if ( v1 )
    return pointerType == 2;
  return v2;
}
