/*
 * XREFs of sub_1802D0358 @ 0x1802D0358
 * Callers:
 *     sub_1802D1408 @ 0x1802D1408 (sub_1802D1408.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D0358(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  unsigned int (__fastcall *v5)(__int64, _QWORD, __int64); // rbx
  __int64 v6; // r8
  __int16 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  void *ppv; // [rsp+80h] [rbp+30h] BYREF
  void *v12; // [rsp+90h] [rbp+40h] BYREF
  LPVOID v13; // [rsp+98h] [rbp+48h] BYREF

  switch ( *(_DWORD *)a1 )
  {
    case 0:
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
                             a2,
                             *(_QWORD *)(a1 + 8),
                             *(_QWORD *)(a1 + 16),
                             *(unsigned int *)(a1 + 32));
    case 1:
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 48LL))(
                             a2,
                             *(_QWORD *)(a1 + 8),
                             *(_QWORD *)(a1 + 16));
    case 2:
      v5 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 56LL);
      goto LABEL_23;
    case 3:
      v5 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 64LL);
      goto LABEL_23;
    case 4:
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             *(_QWORD *)(a1 + 8),
                             *(_QWORD *)(a1 + 48));
    case 5:
      v5 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 104LL);
      goto LABEL_26;
    case 6:
      v5 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 112LL);
LABEL_26:
      v6 = *(unsigned int *)(a1 + 36);
      return v5(a2, *(_QWORD *)(a1 + 8), v6);
    case 7:
      v5 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 120LL);
LABEL_23:
      v6 = *(unsigned int *)(a1 + 40);
      return v5(a2, *(_QWORD *)(a1 + 8), v6);
    case 8:
      ppv = 0LL;
      sub_1800CA7D0((__int64 *)&ppv);
      v4 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
      if ( v4 >= 0 )
      {
        v9 = 31;
        v10 = *(_QWORD *)(a1 + 48);
        v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &stru_1805F66C0,
               &v9);
        if ( v4 >= 0 )
        {
          LODWORD(v10) = 0;
          v9 = 19;
          v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &stru_1805F5E08,
                 &v9);
          if ( v4 >= 0 )
          {
            LODWORD(v10) = 0;
            v9 = 19;
            v4 = (*(__int64 (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &xmmword_18063C770,
                   &v9);
            if ( v4 >= 0 )
            {
              v13 = 0LL;
              sub_180008184((__int64 *)&v13);
              v4 = CoCreateInstance(&stru_1806A6688, 0LL, 3u, &stru_1806B6030, &v13);
              if ( v4 >= 0 )
              {
                v12 = 0LL;
                sub_180008184((__int64 *)&v12);
                v4 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 24), &stru_1805F5EB8, &v12);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                         v13,
                         v12,
                         *(_QWORD *)(a1 + 48));
                sub_180008184((__int64 *)&v12);
              }
              sub_180008184((__int64 *)&v13);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64, _DWORD))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       *(_QWORD *)(a1 + 48),
                       ppv,
                       32LL,
                       0);
            }
          }
        }
      }
      sub_1800CA7D0((__int64 *)&ppv);
      break;
    default:
      v4 = -2147467259;
      break;
  }
  return (unsigned int)v4;
}
