/*
 * XREFs of ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x1803B74C0
 * Callers:
 *     ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B77F0 (-s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CUserEventTimer::_OnTimer(CUserEventTimer *this)
{
  signed int v2; // ebx
  float v3; // xmm1_4
  int *v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // ebp
  int v8; // ebp
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rdi
  INT_PTR v12; // r12
  unsigned int *Ptr; // rax
  unsigned int *v14; // r14
  unsigned int v16; // r13d
  HWND v17; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  tagLASTINPUTINFO v20; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v20.dwTime = 0;
    v2 = -1;
    v20.cbSize = 8;
    if ( GetLastInputInfo(&v20) )
    {
      if ( v20.dwTime >= *((_DWORD *)this + 10) )
        v2 = v20.dwTime - *((_DWORD *)this + 10);
      else
        v2 = 0;
    }
    v3 = (float)*((int *)this + 11);
    v4 = (int *)*((_QWORD *)this + 2);
    v5 = (int)(float)(v3 * 1.01);
    v6 = (int)(float)(v3 * 0.89999998);
    if ( v4 )
      v7 = *v4;
    else
      v7 = 0;
    v8 = v7 - 1;
    if ( v8 >= 0 )
    {
      v9 = v2;
      v10 = v5;
      v11 = v6;
      *(_QWORD *)SecuritySet = v5;
      v19 = v6;
      v12 = v8;
      do
      {
        Ptr = (unsigned int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v12);
        v14 = Ptr;
        if ( v9 )
        {
          if ( v9 == -1 )
            goto LABEL_18;
          if ( Ptr[8] )
          {
            if ( v9 > v11 && v9 <= v10 )
            {
LABEL_18:
              if ( Ptr[5]-- == 1 )
              {
                v16 = Ptr[4];
                v17 = *(HWND *)Ptr;
                Ptr[5] = v16 / *((_DWORD *)this + 11);
                if ( v17 )
                {
                  PostMessageW(v17, Ptr[2], v16, Ptr[3]);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)Ptr + 3) + 24LL))(
                    *((_QWORD *)Ptr + 3),
                    Ptr[3],
                    v16);
                  v10 = *(_QWORD *)SecuritySet;
                  v11 = v19;
                }
              }
            }
          }
          else if ( v9 <= v10 )
          {
            goto LABEL_18;
          }
        }
        v14[8] = 0;
        --v12;
        --v8;
      }
      while ( v8 >= 0 );
    }
    *((_DWORD *)this + 10) = GetTickCount();
  }
}
