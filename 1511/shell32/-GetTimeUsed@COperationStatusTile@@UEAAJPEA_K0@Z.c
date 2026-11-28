/*
 * XREFs of ?GetTimeUsed@COperationStatusTile@@UEAAJPEA_K0@Z @ 0x18035DB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetTimeUsed(
        COperationStatusTile *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)*((_QWORD *)this + 19);
  *a2 = 0LL;
  *a3 = v3[17];
  *a2 = GetTickCount64() - v3[18] - v3[4];
  return 0LL;
}
