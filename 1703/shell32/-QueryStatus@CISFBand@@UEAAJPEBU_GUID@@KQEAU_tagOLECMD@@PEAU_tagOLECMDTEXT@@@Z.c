/*
 * XREFs of ?QueryStatus@CISFBand@@UEAAJPEBU_GUID@@KQEAU_tagOLECMD@@PEAU_tagOLECMDTEXT@@@Z @ 0x1801852C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::QueryStatus(
        CISFBand *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _tagOLECMD *const a4)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  DWORD *p_cmdf; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  DWORD *v9; // rax
  __int64 v10; // rcx

  v4 = -2147221244;
  if ( a2 )
  {
    v5 = *(_QWORD *)&CLSID_ISFBand.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_ISFBand.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)CLSID_ISFBand.Data4 - *(_QWORD *)a2->Data4;
    if ( !v5 )
    {
      if ( a3 )
      {
        p_cmdf = &a4->cmdf;
        v7 = a3;
        do
        {
          if ( *(p_cmdf - 1) - 1 <= 2 )
            *p_cmdf |= 1u;
          p_cmdf += 2;
          --v7;
        }
        while ( v7 );
      }
      return 0;
    }
    v8 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v8 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( a3 )
      {
        v9 = &a4->cmdf;
        v10 = a3;
        do
        {
          if ( *(v9 - 1) == 47 )
            *v9 |= 1u;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      return 0;
    }
  }
  return v4;
}
