/*
 * XREFs of sub_180437F10 @ 0x180437F10
 * Callers:
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180437F10(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+60h] [rbp+30h] BYREF
  int v7; // [rsp+68h] [rbp+38h] BYREF
  void *v8; // [rsp+70h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A5FC8, &stru_1806B7508, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 )
      {
        switch ( v6 )
        {
          case 1:
            *a2 = 256;
            break;
          case 2:
            *a2 = 512;
            break;
          case 3:
            v8 = 0LL;
            sub_180008184((__int64 *)&v8);
            v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A65E0, &stru_1806C9D48, &v8);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v7);
              if ( v4 >= 0 )
              {
                if ( v7 )
                {
                  if ( v7 == 1 )
                    *a2 = 2048;
                  else
                    v4 = -2147418113;
                }
                else
                {
                  *a2 = 1024;
                }
              }
            }
            sub_180008184((__int64 *)&v8);
            break;
          default:
            v4 = -2147418113;
            break;
        }
      }
      else
      {
        *a2 = 2;
      }
    }
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
