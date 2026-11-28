/*
 * XREFs of sub_180364880 @ 0x180364880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180364880(__int64 a1, IStream *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // r15
  bool v7[16]; // [rsp+20h] [rbp-10h] BYREF
  __int64 pv; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp+48h] BYREF

  v4 = IStream_Write(a2, (const void *)(a1 + 112), 4u);
  if ( v4 >= 0 )
  {
    v4 = IStream_Write(a2, (const void *)(a1 + 136), 4u);
    if ( v4 >= 0 )
    {
      v4 = IStream_Write(a2, (const void *)(a1 + 124), 4u);
      if ( v4 >= 0 )
      {
        v4 = IStream_Write(a2, (const void *)(a1 + 128), 4u);
        if ( v4 >= 0 )
        {
          v4 = IStream_Write(a2, (const void *)(a1 + 132), 4u);
          if ( v4 >= 0 )
          {
            LOBYTE(pv) = *(_QWORD *)(a1 + 88) != 0LL;
            v4 = IStream_Write(a2, &pv, 1u);
            if ( v4 >= 0 )
            {
              if ( (_BYTE)pv )
                v4 = IStream_WriteStr(a2, *(PCWSTR *)(a1 + 88));
              if ( v4 >= 0 )
              {
                LOBYTE(v9) = *(_QWORD *)(a1 + 96) != 0LL;
                v4 = IStream_Write(a2, &v9, 1u);
                if ( v4 >= 0 )
                {
                  if ( (_BYTE)v9 )
                    v4 = IStream_WriteStr(a2, *(PCWSTR *)(a1 + 96));
                  if ( v4 >= 0 )
                  {
                    v7[0] = *(_QWORD *)(a1 + 104) != 0LL;
                    v4 = IStream_Write(a2, v7, 1u);
                    if ( v4 >= 0 )
                    {
                      if ( v7[0] )
                        v4 = IStream_WriteStr(a2, *(PCWSTR *)(a1 + 104));
                      if ( v4 >= 0 )
                      {
                        v9 = *(_QWORD *)(a1 + 48);
                        v4 = IStream_Write(a2, &v9, 8u);
                        if ( v4 >= 0 )
                        {
                          v5 = 0LL;
                          do
                          {
                            if ( v5 >= v9 )
                              break;
                            pv = 0LL;
                            sub_180008184(&pv);
                            v4 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(*(_QWORD *)(a1 + 40)
                                                                                            + 8 * v5))(
                                   *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v5),
                                   dword_1806BB128,
                                   &pv);
                            if ( v4 >= 0 )
                              v4 = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)pv + 48LL))(
                                     pv,
                                     a2,
                                     0LL);
                            sub_180008184(&pv);
                            ++v5;
                          }
                          while ( v4 >= 0 );
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
