/*
 * XREFs of ?_SetRectValue@CCellArray@@AEAAXAEBUCRect@Geometry@@AEBU_GUID@@@Z @ 0x1805CE0F8
 * Callers:
 *     ?SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805CDCE0 (-SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCellArray::_SetRectValue(CCellArray *this, const struct Geometry::CRect *a2, const struct _GUID *a3)
{
  int v3; // r10d
  int v5; // eax
  __int64 v6; // r11
  int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // rax

  v3 = *((_DWORD *)a2 + 1);
  if ( v3 < *((_DWORD *)a2 + 3) )
  {
    v5 = *((_DWORD *)a2 + 2);
    v6 = *((int *)a2 + 1);
    do
    {
      v7 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 < v5 )
      {
        v8 = *(int *)a2;
        do
        {
          ++v7;
          v9 = v8 + (*((int *)this + 6) - (__int64)*((int *)this + 4)) * (v6 + *((int *)this + 13));
          ++v8;
          *(struct _GUID *)(*((_QWORD *)this + 4) + 16 * (v9 + *((int *)this + 12))) = *a3;
          v5 = *((_DWORD *)a2 + 2);
        }
        while ( v7 < v5 );
      }
      ++v3;
      ++v6;
    }
    while ( v3 < *((_DWORD *)a2 + 3) );
  }
}
