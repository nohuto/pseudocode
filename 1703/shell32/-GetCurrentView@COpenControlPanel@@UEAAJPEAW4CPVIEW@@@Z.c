/*
 * XREFs of ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z @ 0x180274E80
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1801008B8 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 */

__int64 __fastcall COpenControlPanel::GetCurrentView(COpenControlPanel *this, enum CPVIEW *a2)
{
  if ( a2 )
    *a2 = CPL_GetPreferredView();
  return a2 == 0LL ? 0x80070057 : 0;
}
