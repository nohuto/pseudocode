/*
 * XREFs of CreateBindCtx_0 @ 0x180017041
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801E0424 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801E048C (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
