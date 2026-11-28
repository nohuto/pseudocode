/*
 * XREFs of ?GetClassID@CFSFolder@@UEAAJPEAU_GUID@@@Z @ 0x18015D9A0
 * Callers:
 *     ?GetClassID@CFSFolder@@WEA@EAAJPEAU_GUID@@@Z @ 0x1801795D0 (-GetClassID@CFSFolder@@WEA@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetClassID(CFSFolder *this, struct _GUID *a2)
{
  __int64 v2; // rax
  GUID v3; // xmm0

  v2 = *((_QWORD *)this + 51) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 52) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
    v3 = *(GUID *)((char *)this + 408);
  else
    v3 = CLSID_ShellFSFolder;
  *a2 = v3;
  return 0LL;
}
