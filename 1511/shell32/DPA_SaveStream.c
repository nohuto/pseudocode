/*
 * XREFs of DPA_SaveStream @ 0x1805641A0
 * Callers:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BCCC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v8; // edi
  struct IStreamVtbl *lpVtbl; // rax
  int v10; // ebx
  __int64 *v11; // r14
  int v12; // eax
  int v13; // eax
  struct IStreamVtbl *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-40h]
  int v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h]
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+48h] [rbp-18h]
  _DWORD v22[2]; // [rsp+50h] [rbp-10h] BYREF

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
               &v19);
        if ( v8 >= 0 )
        {
          lpVtbl = pstream->lpVtbl;
          v20[0] = 0;
          v21 = 0;
          v20[1] = 1;
          v8 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64))lpVtbl->Write)(pstream, v20, 12LL);
          if ( v8 >= 0 )
          {
            v10 = *(_DWORD *)hdpa;
            v11 = (__int64 *)*((_QWORD *)hdpa + 1);
            v17 = 0;
            while ( v10 > 0 )
            {
              v18 = *v11;
              v12 = ((__int64 (__fastcall *)(int *, struct IStream *, void *))pfn)(&v17, pstream, pvInstData);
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
                ++v17;
              }
              --v10;
              ++v11;
            }
            if ( v8 < 0 )
            {
              LODWORD(v16) = v19;
              v13 = HIDWORD(v19);
LABEL_18:
              HIDWORD(v16) = v13;
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                pstream,
                v16,
                0LL,
                0LL);
              return v8;
            }
            v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, _DWORD *))pstream->lpVtbl->Seek)(
                   pstream,
                   0LL,
                   1LL,
                   v22);
            if ( v8 >= 0 )
            {
              v21 = v17;
              v14 = pstream->lpVtbl;
              v20[0] = v22[0] - v19;
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD, __int64))v14->Seek)(
                pstream,
                v19,
                0LL,
                0LL,
                v19);
              ((void (__fastcall *)(struct IStream *, _DWORD *, __int64))pstream->lpVtbl->Write)(pstream, v20, 12LL);
              LODWORD(v16) = v22[0];
              v13 = v22[1];
              goto LABEL_18;
            }
          }
        }
      }
    }
  }
  return v8;
}
