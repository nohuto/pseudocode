/*
 * XREFs of CreateBindCtx_0 @ 0x18001C7A1
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180223894 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1802238FC (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
