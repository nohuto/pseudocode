/*
 * XREFs of ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x18044CB4C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18044C778 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rcx
  unsigned __int64 v4; // rcx
  int v5; // eax
  char *v6; // r15
  unsigned int i; // ebx
  HWND v8; // rcx
  char *v9; // r14
  HWND v10; // rcx
  __int64 v11; // rdx
  HWND v12; // rcx
  HWND v13; // rcx
  unsigned __int64 v14; // rcx
  char *v15; // rsi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  unsigned int v19; // r14d
  unsigned int v20; // r13d
  __int64 v21; // r8
  char *v22; // r12
  __int64 v23; // rax
  HWND v24; // rcx
  __int64 v25; // rdx
  HWND v26; // rcx
  HWND v27; // rcx
  HWND v28; // rcx
  HLOCAL hMem; // [rsp+38h] [rbp-D0h] BYREF
  void *Base; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v31[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v32; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-ACh] BYREF
  int v34; // [rsp+64h] [rbp-A4h]
  __int64 v35; // [rsp+68h] [rbp-A0h]
  char *v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+80h] [rbp-88h]
  LPARAM lParam[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v39; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v40[5]; // [rsp+FCh] [rbp-Ch] BYREF
  char v41; // [rsp+110h] [rbp+8h] BYREF

  DlgItem = GetDlgItem(this[1], 1001);
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0LL, 4LL);
    memset_0((char *)lParam + 4, 0, 0x34uLL);
    v3 = this[2];
    lParam[0] = 9LL;
    SendMessageW(v3, 0x1061u, 0LL, (LPARAM)lParam);
    v4 = *((unsigned int *)this + 8);
    hMem = 0LL;
    if ( is_mul_ok(v4, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v4, 64, 20 * v4, &hMem) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned int *))(*(_QWORD *)*this + 40LL))(*this, 2LL, v31);
      v6 = (char *)hMem;
      if ( v5 >= 0
        && (*(int (__fastcall **)(HWND, __int64, HLOCAL, _QWORD))(*(_QWORD *)*this + 48LL))(*this, 2LL, hMem, v31[0]) >= 0 )
      {
        for ( i = 0; i < v31[0]; ++i )
        {
          memset_0(v40, 0, 0xB4uLL);
          v8 = *this;
          v39 = 184;
          v40[0] = 25;
          v9 = &v6[20 * i];
          if ( (*(int (__fastcall **)(HWND, char *, int *))(*(_QWORD *)v8 + 32LL))(v8, v9, &v39) >= 0 )
          {
            v10 = this[3];
            v11 = 28LL * i;
            *(_OWORD *)((char *)v10 + v11) = *(_OWORD *)v9;
            *(_DWORD *)(HWND)((char *)v10 + v11 + 16) = *(_DWORD *)(HWND)(v9 + 16);
            *(_DWORD *)((char *)this[3] + v11 + 20) = v40[2];
            *(_DWORD *)((char *)this[3] + v11 + 24) = v40[1];
            memset_0(&v33, 0, 0x54uLL);
            v12 = this[2];
            v36 = &v41;
            v32 = 5;
            v33 = i;
            v37 = i;
            SendMessageW(v12, 0x104Du, 0LL, (LPARAM)&v32);
            v13 = this[2];
            v32 = 8;
            LODWORD(v35) = 61440;
            v34 = 0x2000;
            SendMessageW(v13, 0x104Cu, 0LL, (LPARAM)&v32);
          }
        }
        if ( (*(int (__fastcall **)(HWND, __int64, char *, _QWORD))(*(_QWORD *)*this + 48LL))(
               *this,
               1LL,
               v6,
               *((unsigned int *)this + 8)) >= 0 )
        {
          v14 = *((unsigned int *)this + 8);
          Base = 0LL;
          if ( is_mul_ok(v14, 0xC0uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v14, 64, 192 * v14, &Base) >= 0 )
          {
            v15 = (char *)Base;
            v16 = 0;
            v17 = 0;
            do
            {
              if ( v17 >= *((_DWORD *)this + 8) )
                break;
              v18 = 192LL * v17;
              *(_QWORD *)&v15[v18] = &v6[20 * v17];
              *(_DWORD *)&v15[v18 + 8] = 184;
              *(_DWORD *)&v15[v18 + 12] = 26;
              v16 = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)*this + 32LL))(*this);
              ++v17;
            }
            while ( v16 >= 0 );
            if ( v16 >= 0 )
            {
              qsort(v15, *((unsigned int *)this + 8), 0xC0uLL, s_ComparePropInfo);
              v19 = 0;
              v20 = v31[0];
              if ( *((_DWORD *)this + 8) )
              {
                do
                {
                  v21 = 192LL * v19;
                  if ( (v15[v21 + 16] & 1) == 0 )
                  {
                    v22 = &v15[v21 + 32];
                    if ( *(_WORD *)v22 )
                    {
                      v23 = *(_QWORD *)&v15[v21];
                      v24 = this[3];
                      v25 = 28LL * v20;
                      *(_OWORD *)((char *)v24 + v25) = *(_OWORD *)v23;
                      *(_DWORD *)((char *)v24 + v25 + 16) = *(_DWORD *)(HWND)(v23 + 16);
                      *(_DWORD *)((char *)this[3] + v25 + 20) = *(_DWORD *)(HWND)&v15[v21 + 20];
                      *(_DWORD *)((char *)this[3] + v25 + 24) = *(_DWORD *)(HWND)&v15[v21 + 16];
                      memset_0(&v33, 0, 0x54uLL);
                      v26 = this[2];
                      v32 = 13;
                      v33 = v20;
                      v36 = v22;
                      LODWORD(v35) = 61440;
                      v34 = 4096;
                      v37 = v20;
                      SendMessageW(v26, 0x104Du, 0LL, (LPARAM)&v32);
                      ++v20;
                    }
                  }
                  ++v19;
                }
                while ( v19 < *((_DWORD *)this + 8) );
                v6 = (char *)hMem;
              }
            }
            LocalFree(v15);
          }
        }
      }
      v27 = this[2];
      *((_DWORD *)this + 10) = 1;
      SendMessageW(v27, 0x101Eu, 0LL, 0xFFFFLL);
      v28 = this[2];
      LODWORD(v35) = 3;
      v34 = 3;
      SendMessageW(v28, 0x102Bu, 0LL, (LPARAM)&v32);
      SendDlgItemMessageW(this[1], 1005, 0xC5u, 3uLL, 0LL);
      LocalFree(v6);
    }
  }
}
