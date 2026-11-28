/*
 * XREFs of CreateBindCtx_0 @ 0x18001A94F
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x18027DE58 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x18027DEC8 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
