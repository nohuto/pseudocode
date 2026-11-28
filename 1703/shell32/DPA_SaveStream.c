/*
 * XREFs of DPA_SaveStream @ 0x1804B3010
 * Callers:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18048FFC8 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v8; // edi
  struct IStreamVtbl *lpVtbl; // rax
  int v10; // r14d
  __int64 *v11; // r15
  int v12; // eax
  struct IStream *v13; // rcx
  int v14; // eax
  struct IStreamVtbl *v15; // rax
  __int64 v17; // [rsp+30h] [rbp-48h]
  int v18; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v21[2]; // [rsp+50h] [rbp-28h] BYREF
  int v22; // [rsp+58h] [rbp-20h]
  _DWORD v23[2]; // [rsp+60h] [rbp-18h] BYREF

  v8 = -2147024809;
  if ( hdpa )
  {
    if ( pstream )
    {
      if ( pfn )
      {
        v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))pstream->lpVtbl->Seek)(
               pstream,
               0LL,
               1LL,
               &v20);
        if ( v8 >= 0 )
        {
          lpVtbl = pstream->lpVtbl;
          v21[0] = 0;
          v22 = 0;
          v21[1] = 1;
          v8 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, _QWORD))lpVtbl->Write)(
                 pstream,
                 v21,
                 12LL,
                 0LL);
          if ( v8 >= 0 )
          {
            v10 = *(_DWORD *)hdpa;
            v11 = (__int64 *)*((_QWORD *)hdpa + 1);
            v18 = 0;
            while ( v10 > 0 )
            {
              v19 = *v11;
              v12 = ((__int64 (__fastcall *)(int *, struct IStream *, void *))pfn)(&v18, pstream, pvInstData);
              v8 = v12;
              if ( v12 )
              {
                if ( v12 < 0 )
                {
                  v8 = 1;
                  break;
                }
              }
              else
              {
                ++v18;
              }
              --v10;
              ++v11;
            }
            v13 = pstream;
            if ( v8 < 0 )
            {
              LODWORD(v17) = v20;
              v14 = HIDWORD(v20);
LABEL_18:
              HIDWORD(v17) = v14;
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                v13,
                v17,
                0LL,
                0LL);
              return v8;
            }
            v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, _DWORD *))pstream->lpVtbl->Seek)(
                   pstream,
                   0LL,
                   1LL,
                   v23);
            if ( v8 >= 0 )
            {
              v22 = v18;
              v15 = pstream->lpVtbl;
              v21[0] = v23[0] - v20;
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))v15->Seek)(pstream, v20, 0LL, 0LL);
              ((void (__fastcall *)(struct IStream *, _DWORD *, __int64))pstream->lpVtbl->Write)(pstream, v21, 12LL);
              v13 = pstream;
              LODWORD(v17) = v23[0];
              v14 = v23[1];
              goto LABEL_18;
            }
          }
        }
      }
    }
  }
  return v8;
}
