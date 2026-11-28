/*
 * XREFs of ?BelongsToPackageInternal@CImmersiveApp@@UEBA_NPEBG_N@Z @ 0x1802A5D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveApp::BelongsToPackageInternal(CImmersiveApp *this, const WCHAR *a2, char a3)
{
  const WCHAR *v3; // rax
  char v4; // bl

  v3 = (const WCHAR *)*((_QWORD *)this + 53);
  if ( !v3 )
    return 0;
  v4 = 1;
  if ( (*((_BYTE *)this + 384) & 1) == 0 && !a3 )
    return 0;
  if ( CompareStringOrdinal(v3, -1, a2, -1, 1) != 2 )
    return 0;
  return v4;
}
