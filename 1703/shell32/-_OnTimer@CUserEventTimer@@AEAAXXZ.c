/*
 * XREFs of ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x180334698
 * Callers:
 *     ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180334980 (-s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUserEventTimer::_OnTimer(CUserEventTimer *this)
{
  signed int v2; // ebx
  float v3; // xmm1_4
  int *v4; // rax
  int v5; // esi
  int v6; // esi
  __int64 v7; // rbp
  __int64 v8; // r15
  INT_PTR v9; // r14
  unsigned int *Ptr; // rax
  unsigned int *v11; // rbx
  WPARAM v13; // r8
  HWND v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v15 = 8LL;
    v2 = -1;
    if ( GetLastInputInfo((PLASTINPUTINFO)&v15) )
    {
      if ( HIDWORD(v15) >= *((_DWORD *)this + 10) )
        v2 = HIDWORD(v15) - *((_DWORD *)this + 10);
      else
        v2 = 0;
    }
    v3 = (float)*((int *)this + 11);
    v4 = (int *)*((_QWORD *)this + 2);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v2;
      v8 = (int)(float)(v3 * 1.01);
      v9 = v6;
      do
      {
        Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v9);
        v11 = Ptr;
        if ( v7 )
        {
          if ( v7 == -1 )
            goto LABEL_18;
          if ( Ptr[8] )
          {
            if ( v7 > (int)(float)(v3 * 0.89999998) && v7 <= v8 )
            {
LABEL_18:
              if ( Ptr[5]-- == 1 )
              {
                v13 = Ptr[4];
                v14 = *(HWND *)Ptr;
                Ptr[5] = Ptr[4] / *((_DWORD *)this + 11);
                if ( v14 )
                  PostMessageW(v14, Ptr[2], v13, Ptr[3]);
                else
                  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)Ptr + 3) + 24LL))(*((_QWORD *)Ptr + 3), Ptr[3]);
              }
            }
          }
          else if ( v7 <= v8 )
          {
            goto LABEL_18;
          }
        }
        v11[8] = 0;
        --v9;
        --v6;
      }
      while ( v6 >= 0 );
    }
    *((_DWORD *)this + 10) = GetTickCount();
  }
}
