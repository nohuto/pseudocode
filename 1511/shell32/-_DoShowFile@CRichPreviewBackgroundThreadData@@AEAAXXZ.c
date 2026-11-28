/*
 * XREFs of ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804A72DC
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A7DD0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C38 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C64 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoShowFile(HWND *this, const unsigned __int16 *a2)
{
  int v2; // ebx
  const unsigned __int16 *v4; // rdx
  HWND v5; // rcx
  __int64 v6; // rbx
  DWORD SysColor; // eax
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 *Rect; // [rsp+28h] [rbp-E0h] BYREF
  tagRECT Rect_8; // [rsp+30h] [rbp-D8h] BYREF
  int pvParam; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[404]; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE v14[104]; // [rsp+1E0h] [rbp+D8h] BYREF

  v2 = -2147467259;
  if ( this[13] )
  {
    if ( *((_DWORD *)this + 17) )
    {
      v2 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((CRichPreviewBackgroundThreadData *)this, a2);
      if ( v2 >= 0 )
      {
        v5 = this[6];
        if ( v5 )
        {
          Rect_8 = 0LL;
          GetClientRect(v5, &Rect_8);
          v2 = (*(__int64 (__fastcall **)(HWND, HWND, tagRECT *))(*(_QWORD *)this[13] + 24LL))(
                 this[13],
                 this[6],
                 &Rect_8);
          if ( v2 >= 0 )
          {
            if ( (**(__int64 (__fastcall ***)(HWND, GUID *, __int64 **))this[13])(
                   this[13],
                   &GUID_196bf9a5_b346_4ef0_aa1e_5dcdb76768b1,
                   &Rect) >= 0 )
            {
              v6 = *Rect;
              SysColor = GetSysColor(5);
              (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 24))(Rect, SysColor);
              v8 = *Rect;
              v9 = GetSysColor(8);
              (*(void (__fastcall **)(__int64 *, __int64))(v8 + 40))(Rect, v9);
              memset_0(v13, 0, 0x1F4uLL);
              pvParam = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
                (*(void (__fastcall **)(__int64 *, _BYTE *))(*Rect + 32))(Rect, v14);
              (*(void (__fastcall **)(__int64 *))(*Rect + 16))(Rect);
            }
            v2 = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[13] + 40LL))(this[13]);
          }
        }
        else
        {
          v2 = -2147467259;
        }
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((CRichPreviewBackgroundThreadData *)this, v4);
      }
    }
  }
  PostMessageW(this[3], 0x415u, *((unsigned int *)this + 24), v2);
}
