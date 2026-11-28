/*
 * XREFs of ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800156B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x180004978 (-SnapIconSize96@@YAKK@Z.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x1800155E4 (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSprocketsAdorner::Draw(CSprocketsAdorner *this, HDC a2)
{
  unsigned int v2; // r15d
  HGDIOBJ v5; // rax
  void *v6; // r13
  __int64 v7; // rcx
  _DWORD *v8; // r8
  int v9; // ebx
  int v10; // edi
  int v11; // r9d
  int v12; // ecx
  int v13; // r9d
  int v14; // ecx
  int cy; // r11d
  int v16; // eax
  int x1; // r10d
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // edi
  void *v21; // rax
  HGDIOBJ v22; // rbx
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+70h] [rbp-10h]
  int v26; // [rsp+74h] [rbp-Ch]

  v2 = 0;
  if ( *((_DWORD *)this + 66) )
  {
    return (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 20) + 32LL))((char *)this + 160);
  }
  else if ( (int)CSprocketsAdorner::_EnsureWorkArea(this, *((_DWORD *)this + 9) - *((_DWORD *)this + 7), a2) >= 0 )
  {
    v5 = SelectObject(*((HDC *)this + 19), *((HGDIOBJ *)this + 16));
    v25 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    v6 = v5;
    v26 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
    v7 = *((_QWORD *)this + 19);
    v24 = 0LL;
    SHFillRectClr(v7, &v24, 0xFFFFFFFFLL);
    v8 = (_DWORD *)*((_QWORD *)this + 15);
    v9 = *((_DWORD *)this + 27);
    v10 = *((_DWORD *)this + 26);
    v11 = *((_DWORD *)this + 5);
    v12 = v11 - *((_DWORD *)this + 3);
    v13 = v11 - v9 * (*v8 + v8[2]) / v10 - *((_DWORD *)this + 3);
    v14 = v12 - v13;
    cy = v9 * v8[5] / v10;
    v16 = 0;
    if ( v14 >= 0 )
      v16 = v14;
    x1 = *((_DWORD *)this + 3) + v16 / 2;
    v18 = 0;
    if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - cy >= 0 )
      v18 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - cy;
    BitBlt(
      *((HDC *)this + 19),
      v9 * *v8 / v10,
      v9 * v8[1] / v10,
      v13,
      cy,
      a2,
      x1,
      *((_DWORD *)this + 4) + v18 / 2,
      0xCC0020u);
    v19 = SnapIconSize96(*((_DWORD *)this + 9) - *((_DWORD *)this + 7));
    v20 = 256;
    if ( v19 < 0x100 )
      v20 = v19;
    v21 = (void *)(*(__int64 (__fastcall **)(CSprocketsAdorner *, _QWORD))(*(_QWORD *)this + 48LL))(this, v20);
    if ( v21 )
    {
      v22 = SelectObject(*((HDC *)this + 18), v21);
      GdiAlphaBlend(
        *((HDC *)this + 19),
        0,
        0,
        *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
        *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
        *((HDC *)this + 18),
        0,
        0,
        v20,
        *(_DWORD *)(*((_QWORD *)this + 15) + 16LL),
        (BLENDFUNCTION)33488896);
      SelectObject(*((HDC *)this + 18), v22);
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
