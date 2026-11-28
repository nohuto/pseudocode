/*
 * XREFs of ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A1340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetPerceivedType @ 0x18014FC68 (GetPerceivedType.c)
 */

__int64 __fastcall CProximityParams::FoundItem(
        CProximityParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebp
  int PerceivedType; // eax
  unsigned int v9; // esi
  int v10; // eax

  v3 = *((_QWORD *)this + 2);
  v4 = 0;
  if ( !v3 || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 64LL))(*((_QWORD *)this + 2)) )
    return (unsigned int)-2147467259;
  PerceivedType = GetPerceivedType(a2, (__int64)a3);
  switch ( PerceivedType )
  {
    case 2:
      v9 = 1024;
      break;
    case 3:
      v9 = 512;
      break;
    case 4:
      v9 = 2048;
      break;
    default:
      return v4;
  }
  v10 = *((_DWORD *)this + 3);
  if ( (v10 & v9) == 0 )
  {
    *((_DWORD *)this + 3) = v9 | v10;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 88LL))(*((_QWORD *)this + 2), v9);
  }
  return v4;
}
