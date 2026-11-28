/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180178CF0
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18044A370 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180179D00 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, unsigned int *a3, HMENU a4)
{
  __int64 v5; // rcx
  unsigned int v6; // r10d
  unsigned int v7; // ebx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // r15d
  int v11; // r12d
  char *v12; // rsi
  __int64 v13; // rdi
  __int64 v15; // r9
  unsigned int *v16; // rax
  struct tagFORMATETC *v17; // rdx
  struct FSMENUINFO *v18; // [rsp+30h] [rbp-D0h]
  unsigned int v20; // [rsp+44h] [rbp-BCh]
  int v21; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+78h] [rbp-88h]
  unsigned int v27; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v29; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v30[8]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[255]; // [rsp+98h] [rbp-68h]

  *a3 &= ~*((_DWORD *)this + 23);
  v5 = *((_QWORD *)this + 8);
  v6 = 0;
  v7 = 1;
  v27 = 0;
  v28 = 0;
  v25[0] = a4;
  v25[1] = 0LL;
  v26 = 0;
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 1LL, &v24) >= 0 )
    {
      do
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v24 + 24LL))(
               v24,
               64LL,
               v30,
               &v29);
        v21 = v8;
        v9 = v8 == 0;
        if ( v8 >= 0 )
        {
          v10 = 0;
          v20 = 0;
          if ( v29 )
          {
            do
            {
              v11 = 0;
              v12 = (char *)&unk_1805B6888;
              v13 = 32LL * v10;
              do
              {
                if ( **((_WORD **)v12 - 1) == *(_WORD *)&v30[v13]
                  && *(_DWORD *)v12 == LODWORD(pv[4 * v10 + 1])
                  && ((__int64)pv[4 * v10 + 2] & *((_DWORD *)v12 + 1)) != 0 )
                {
                  v15 = *a3;
                  v16 = &v27;
                  v18 = (struct FSMENUINFO *)((unsigned __int64)v25 & -(__int64)(a4 != 0LL));
                  if ( v27 )
                    v16 = 0LL;
                  v17 = (struct tagFORMATETC *)&v30[v13];
                  if ( *((__int64 (__usercall **)@<rax>(struct CFSDropTarget *@<rcx>, struct tagFORMATETC *@<rdx>, unsigned int@<r8d>, unsigned int@<r9d>, unsigned int *, unsigned int *, struct FSMENUINFO *))v12
                       + 1) == CFSDropTarget::_FilterFileContents )
                    CFSDropTarget::_FilterFileContents(this, v17, a2, v15, &v28, v16, v18);
                  else
                    (*((void (__fastcall **)(CFSDropTarget *, struct tagFORMATETC *, _QWORD, __int64, unsigned int *, unsigned int *, struct FSMENUINFO *))v12
                     + 1))(
                      this,
                      v17,
                      a2,
                      v15,
                      &v28,
                      v16,
                      v18);
                }
                ++v11;
                v12 += 24;
              }
              while ( (unsigned __int64)v11 < 0xE );
              CoTaskMemFree(pv[4 * v10]);
              v10 = v20 + 1;
              v20 = v10;
            }
            while ( v10 < v29 );
            v8 = v21;
          }
          v9 = v8 == 0;
        }
      }
      while ( v9 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v6 = v27;
  }
  *a3 &= v28;
  if ( v6 && (v6 & *a3) == 0 )
  {
    if ( (*(_BYTE *)a3 & 1) == 0 )
    {
      v7 = 2;
      if ( (*(_BYTE *)a3 & 2) == 0 )
        return *(_BYTE *)a3 & 4;
    }
  }
  else
  {
    return v6;
  }
  return v7;
}
