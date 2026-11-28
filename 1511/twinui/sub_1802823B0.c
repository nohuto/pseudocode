/*
 * XREFs of sub_1802823B0 @ 0x1802823B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180024CB0 @ 0x180024CB0 (sub_180024CB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805635F4 @ 0x1805635F4 (sub_1805635F4.c)
 *     sub_18056362C @ 0x18056362C (sub_18056362C.c)
 */

void __fastcall sub_1802823B0(__int64 a1, POINT a2)
{
  const RECT *v4; // rdi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  tagRECT rc; // [rsp+20h] [rbp-30h] BYREF
  RECT v10; // [rsp+30h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 64) )
  {
    v4 = (const RECT *)(a1 + 68);
    v5 = *(_DWORD *)(a1 + 112);
    v10 = *v4;
    rc = v10;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = (unsigned int)(*(_DWORD *)(a1 + 56) * (v4->bottom - v4->top));
            rc.top = rc.bottom - (unsigned int)v8 / 0x64;
            v10.bottom = rc.top;
          }
          else
          {
            SetRectEmpty(&rc);
          }
        }
        else
        {
          v8 = (unsigned int)(*(_DWORD *)(a1 + 56) * (v4->right - v4->left));
          rc.left = rc.right - (unsigned int)v8 / 0x64;
          v10.right = rc.left;
        }
      }
      else
      {
        v8 = (unsigned int)(*(_DWORD *)(a1 + 56) * (v4->bottom - v4->top));
        rc.bottom = rc.top + (unsigned int)v8 / 0x64;
        v10.top = rc.bottom;
      }
    }
    else
    {
      v8 = (unsigned int)(*(_DWORD *)(a1 + 56) * (v4->right - v4->left));
      rc.right = rc.left + (unsigned int)v8 / 0x64;
      v10.left = rc.right;
    }
    if ( sub_180024CB0(v8, a2) )
    {
      sub_1805635F4();
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&v10, a2) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, POINT, __int64))(*(_QWORD *)a1 + 56LL))(a1, 0LL, a2, 1LL);
    }
    else
    {
      sub_18056362C(a1);
    }
  }
}
