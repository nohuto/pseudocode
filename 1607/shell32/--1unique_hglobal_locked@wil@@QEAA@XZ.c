/*
 * XREFs of ??1unique_hglobal_locked@wil@@QEAA@XZ @ 0x18027E214
 * Callers:
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18027F678 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_hglobal_locked::~unique_hglobal_locked(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    GlobalUnlock(v1);
}
