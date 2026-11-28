/*
 * XREFs of ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180024FB0
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800247F0 (-ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180024F08 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800250AC (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDropShadowAdorner::ComputeBounds(CDropShadowAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  signed int v6; // edx
  int v7; // ebp
  __int64 result; // rax
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF

  v6 = a2->right - a2->left;
  if ( v6 < 16 || a2->bottom - a2->top < 16 )
  {
    FitContentIntoBounds(a2, a3);
    v7 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  else
  {
    v7 = CDropShadowAdorner::_SelectShadowTemplate(this, v6);
    if ( v7 >= 0 )
    {
      SetRect(
        &rc,
        a2->left + *((_DWORD *)this + 15),
        a2->top + *((_DWORD *)this + 16),
        a2->right - *((_DWORD *)this + 17),
        a2->bottom - *((_DWORD *)this + 18));
      FitContentIntoBounds(&rc, a3);
      a2->right = *((_DWORD *)this + 17) + a3->right;
      a2->bottom = *((_DWORD *)this + 18) + a3->bottom;
    }
  }
  result = (unsigned int)v7;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
