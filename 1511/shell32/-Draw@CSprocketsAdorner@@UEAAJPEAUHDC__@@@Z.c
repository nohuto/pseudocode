/*
 * XREFs of ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180043480
 * Callers:
 *     <none>
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x18002507C (-SnapIconSize96@@YAKK@Z.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x1800433B0 (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSprocketsAdorner::Draw(CSprocketsAdorner *this, HDC a2)
{
  unsigned int v2; // ebp
  HGDIOBJ v5; // rax
  void *v6; // r12
  __int64 v7; // rcx
  _DWORD *v8; // r8
  int v9; // edi
  int v10; // r9d
  int v11; // ecx
  int v12; // r9d
  int v13; // ecx
  int cy; // r11d
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // edi
  void *v18; // rax
  HGDIOBJ v19; // rbx
  __int64 v21; // [rsp+68h] [rbp-40h] BYREF
  int v22; // [rsp+70h] [rbp-38h]
  int v23; // [rsp+74h] [rbp-34h]

  v2 = 0;
  if ( *((_DWORD *)this + 66) )
  {
    return (*(unsigned int (__fastcall **)(char *, HDC))(*((_QWORD *)this + 20) + 32LL))((char *)this + 160, a2);
  }
  else if ( (int)CSprocketsAdorner::_EnsureWorkArea(this, *((_DWORD *)this + 9) - *((_DWORD *)this + 7), a2) >= 0 )
  {
    v5 = SelectObject(*((HDC *)this + 19), *((HGDIOBJ *)this + 16));
    v22 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    v6 = v5;
    v23 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
    v7 = *((_QWORD *)this + 19);
    v21 = 0LL;
    SHFillRectClr(v7, &v21, 0xFFFFFFFFLL);
    v8 = (_DWORD *)*((_QWORD *)this + 15);
    v9 = *((_DWORD *)this + 27);
    v10 = *((_DWORD *)this + 5);
    v11 = v10 - *((_DWORD *)this + 3);
    v12 = v10 - v9 * (*v8 + v8[2]) / *((_DWORD *)this + 26) - *((_DWORD *)this + 3);
    v13 = v11 - v12;
    cy = v9 * v8[5] / *((_DWORD *)this + 26);
    if ( v13 < 0 )
      v13 = 0;
    v15 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - cy;
    if ( v15 < 0 )
      v15 = 0;
    BitBlt(
      *((HDC *)this + 19),
      *v8 * v9 / *((_DWORD *)this + 26),
      v9 * v8[1] / *((_DWORD *)this + 26),
      v12,
      cy,
      a2,
      *((_DWORD *)this + 3) + v13 / 2,
      *((_DWORD *)this + 4) + v15 / 2,
      0xCC0020u);
    v16 = SnapIconSize96(*((_DWORD *)this + 9) - *((_DWORD *)this + 7));
    v17 = 256;
    if ( v16 < 0x100 )
      v17 = v16;
    v18 = (void *)(*(__int64 (__fastcall **)(CSprocketsAdorner *, _QWORD))(*(_QWORD *)this + 48LL))(this, v17);
    if ( v18 )
    {
      v19 = SelectObject(*((HDC *)this + 18), v18);
      GdiAlphaBlend(
        *((HDC *)this + 19),
        0,
        0,
        *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
        *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
        *((HDC *)this + 18),
        0,
        0,
        v17,
        *(_DWORD *)(*((_QWORD *)this + 15) + 16LL),
        (BLENDFUNCTION)33488896);
      SelectObject(*((HDC *)this + 18), v19);
    }
    BitBlt(
      a2,
      *((_DWORD *)this + 7),
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
      *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
      *((HDC *)this + 19),
      0,
      0,
      0xCC0020u);
    SelectObject(*((HDC *)this + 19), v6);
  }
  return v2;
}
