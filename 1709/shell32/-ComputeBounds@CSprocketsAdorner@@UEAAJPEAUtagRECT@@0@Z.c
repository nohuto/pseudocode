/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180015930
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexForSize@@YAKKH@Z @ 0x18000494C (-IndexForSize@@YAKKH@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x180004978 (-SnapIconSize96@@YAKK@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x18000499C (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // ecx
  char *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // r10d
  int v17; // eax
  int v18; // eax
  __int64 result; // rax

  v3 = 0;
  *((_DWORD *)this + 66) = 0;
  v7 = a3->bottom - a3->top;
  if ( v7 <= 16 || v7 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 66) = 1;
    v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 20) + 24LL))((char *)this + 160);
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v8 = IndexForSize(a3->right - a3->left);
    *((_DWORD *)this + 28) = v8;
    v9 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    if ( (int)abs32(v9 - 133) < (int)abs32(v9 - 177) )
    {
      *((_DWORD *)this + 14) = 193;
      v10 = (char *)&unk_18058E400 + 24 * v8;
    }
    else
    {
      *((_DWORD *)this + 14) = 194;
      v10 = (char *)&unk_180555300 + 24 * v8;
    }
    *((_QWORD *)this + 15) = v10;
    v11 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v11;
    v12 = SnapIconSize96(v11);
    v14 = *((_QWORD *)this + 15);
    v15 = 256;
    if ( v12 < 0x100 )
      v15 = v12;
    *((_DWORD *)this + 26) = v15;
    v16 = a3->bottom - a3->top;
    v17 = *(_DWORD *)(v14 + 16);
    if ( v16 < v13 * *(_DWORD *)(v14 + 20) / v15 )
      v18 = v16 * v17 / *(_DWORD *)(v14 + 20);
    else
      v18 = v13 * v17 / v15;
    a2->bottom = a2->top + v18;
    a2->right = a2->left + a3->right - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
