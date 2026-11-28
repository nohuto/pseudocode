/*
 * XREFs of ?ComputeAppFacingVisibilityState@CImmersiveWindowCollection@CImmersiveApp@@QEBA?AW4ViewVisibilityState@@XZ @ 0x1800B8AA8
 * Callers:
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B9250 (-ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::ComputeAppFacingVisibilityState(_BYTE *a1)
{
  _BYTE *v1; // rax
  _BYTE *i; // rdx
  unsigned int v3; // edx
  _BYTE *v5; // rcx

  v1 = a1 + 176;
  for ( i = a1 + 176; i != a1 + 208; i += 8 )
  {
    if ( *i )
    {
      v5 = a1 + 208;
      v3 = 2;
      while ( 1 )
      {
        if ( *v1 )
        {
          if ( !*((_DWORD *)v1 + 1) )
            return 0;
          if ( *((_DWORD *)v1 + 1) == 1 )
            v3 = 1;
        }
        v1 += 8;
        if ( v1 == v5 )
          return v3;
      }
    }
  }
  return a1[160] != 0 ? 2 : 0;
}
