/*
 * XREFs of ?SetArrayBounds@CCellArray@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1805CDC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetArraySizeInternal@CCellArray@@AEAAJAEBUCSize@Geometry@@AEBUCPoint@3@@Z @ 0x1805CDEA4 (-_SetArraySizeInternal@CCellArray@@AEAAJAEBUCSize@Geometry@@AEBUCPoint@3@@Z.c)
 */

__int64 __fastcall CCellArray::SetArrayBounds(CCellArray *this, const struct Geometry::CRect *a2)
{
  unsigned int v2; // edi
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // r9d
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+3Ch] [rbp+14h]

  v2 = 0;
  v4 = *((_DWORD *)this + 4);
  v5 = 0;
  v9 = 0LL;
  if ( *(_DWORD *)a2 < v4 || (v6 = *((_DWORD *)a2 + 1), v6 < *((_DWORD *)this + 5)) )
  {
    v6 = *((_DWORD *)a2 + 1);
    v7 = v6 - *((_DWORD *)this + 5);
    v2 = abs32(*(_DWORD *)a2 - v4);
    LODWORD(v9) = v2;
    v5 = abs32(v7);
    HIDWORD(v9) = v5;
  }
  v10 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v11 = *((_DWORD *)a2 + 3) - v6;
  result = CCellArray::_SetArraySizeInternal(
             this,
             (const struct Geometry::CSize *)&v10,
             (const struct Geometry::CPoint *)&v9);
  if ( !(_DWORD)result )
  {
    *((_DWORD *)this + 12) += v2;
    *((_DWORD *)this + 13) += v5;
  }
  return result;
}
