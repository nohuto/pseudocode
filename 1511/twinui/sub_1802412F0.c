/*
 * XREFs of sub_1802412F0 @ 0x1802412F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_180246428 @ 0x180246428 (sub_180246428.c)
 *     sub_18025A390 @ 0x18025A390 (sub_18025A390.c)
 */

__int64 __fastcall sub_1802412F0(__int64 a1)
{
  HRESULT v2; // ebx
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  void *pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+48h] [rbp-B8h]
  __int64 v8; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TempFileName[264]; // [rsp+270h] [rbp+170h] BYREF

  v5 = 0LL;
  sub_180008184(&v5);
  v2 = sub_18024635C(a1 - 80, &v5);
  if ( v2 >= 0 )
  {
    pv = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    sub_1800C57DC((__int64)&pv);
    v7 = -1LL;
    v8 = -1LL;
    v2 = sub_18025A390(v5, &pv);
    if ( v2 >= 0 )
    {
      if ( pv )
      {
        if ( *(_WORD *)pv )
        {
          if ( !(unsigned __int8)sub_180246428(&pv) )
          {
            if ( GetTempPathW(0x104u, Buffer) || (v2 = sub_1800B1F90(), v2 >= 0) )
            {
              if ( GetTempFileNameW(Buffer, L"ConnectedSearch", 0, TempFileName) || (v2 = sub_1800B1F90(), v2 >= 0) )
              {
                pstm = 0LL;
                sub_1800CE624((__int64 *)&pstm);
                v2 = SHCreateStreamOnFileEx(TempFileName, 1u, 0x80u, 0, 0LL, &pstm);
                if ( v2 >= 0 )
                {
                  sub_1800C5BEC(&pv);
                  v2 = IStream_Write(pstm, pv, 2 * v7);
                }
                sub_1800CE624((__int64 *)&pstm);
              }
            }
          }
        }
      }
    }
    sub_1800C57DC((__int64)&pv);
  }
  sub_180008184(&v5);
  return (unsigned int)v2;
}
