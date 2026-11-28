/*
 * XREFs of ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x18044EAB0
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18044E6D8 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // rax
  unsigned int v3; // r13d
  HWND v4; // rcx
  unsigned __int64 v5; // rcx
  char *v6; // r14
  unsigned int v7; // esi
  HWND v8; // rdi
  char *v9; // r13
  HWND v10; // rcx
  __int64 v11; // rdx
  HWND v12; // rcx
  HWND v13; // rcx
  unsigned __int64 v14; // rcx
  char *v15; // r12
  int v16; // eax
  char *v17; // r14
  __int64 v18; // rax
  unsigned int v19; // edi
  unsigned int i; // r14d
  __int64 v21; // r8
  char *v22; // rsi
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
  v3 = 0;
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0LL, 4LL);
    memset_0((char *)lParam + 4, 0, 0x34uLL);
    v4 = this[2];
    lParam[0] = 9LL;
    SendMessageW(v4, 0x1061u, 0LL, (LPARAM)lParam);
    v5 = *((unsigned int *)this + 8);
    hMem = 0LL;
    if ( is_mul_ok(v5, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v5, 64, 20 * v5, &hMem) >= 0 )
    {
      if ( (*(int (__fastcall **)(HWND, __int64, unsigned int *))(*(_QWORD *)*this + 40LL))(*this, 2LL, v31) >= 0 )
      {
        v6 = (char *)hMem;
        if ( (*(int (__fastcall **)(HWND, __int64, HLOCAL, _QWORD))(*(_QWORD *)*this + 48LL))(*this, 2LL, hMem, v31[0]) >= 0 )
        {
          v7 = 0;
          if ( v31[0] )
          {
            do
            {
              memset_0(v40, 0, 0xB4uLL);
              v8 = *this;
              v39 = 184;
              v40[0] = 25;
              v9 = &v6[20 * v7];
              if ( (*(int (__fastcall **)(HWND, char *, int *))(*(_QWORD *)v8 + 32LL))(v8, v9, &v39) >= 0 )
              {
                v10 = this[3];
                v11 = 28LL * v7;
                *(_OWORD *)((char *)v10 + v11) = *(_OWORD *)v9;
                *(_DWORD *)(HWND)((char *)v10 + v11 + 16) = *(_DWORD *)(HWND)(v9 + 16);
                *(_DWORD *)((char *)this[3] + v11 + 20) = v40[2];
                *(_DWORD *)((char *)this[3] + v11 + 24) = v40[1];
                memset_0(&v33, 0, 0x54uLL);
                v12 = this[2];
                v36 = &v41;
                v32 = 5;
                v33 = v7;
                v37 = v7;
                SendMessageW(v12, 0x104Du, 0LL, (LPARAM)&v32);
                v13 = this[2];
                v32 = 8;
                LODWORD(v35) = 61440;
                v34 = 0x2000;
                SendMessageW(v13, 0x104Cu, 0LL, (LPARAM)&v32);
              }
              ++v7;
            }
            while ( v7 < v31[0] );
            v3 = 0;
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
              do
              {
                if ( v3 >= *((_DWORD *)this + 8) )
                  break;
                v17 = &v6[20 * v3];
                v18 = 192LL * v3;
                *(_QWORD *)&v15[v18] = v17;
                *(_DWORD *)&v15[v18 + 8] = 184;
                *(_DWORD *)&v15[v18 + 12] = 26;
                v16 = (*(__int64 (__fastcall **)(HWND, char *, char *))(*(_QWORD *)*this + 32LL))(
                        *this,
                        v17,
                        &v15[v18 + 8]);
                v6 = (char *)hMem;
                ++v3;
              }
              while ( v16 >= 0 );
              if ( v16 >= 0 )
              {
                qsort(v15, *((unsigned int *)this + 8), 0xC0uLL, CompareFunction);
                v19 = 0;
                for ( i = v31[0]; v19 < *((_DWORD *)this + 8); ++v19 )
                {
                  v21 = 192LL * v19;
                  if ( (v15[v21 + 16] & 1) == 0 )
                  {
                    v22 = &v15[v21 + 32];
                    if ( *(_WORD *)v22 )
                    {
                      v23 = *(_QWORD *)&v15[v21];
                      v24 = this[3];
                      v25 = 28LL * i;
                      *(_OWORD *)((char *)v24 + v25) = *(_OWORD *)v23;
                      *(_DWORD *)((char *)v24 + v25 + 16) = *(_DWORD *)(HWND)(v23 + 16);
                      *(_DWORD *)((char *)this[3] + v25 + 20) = *(_DWORD *)(HWND)&v15[v21 + 20];
                      *(_DWORD *)((char *)this[3] + v25 + 24) = *(_DWORD *)(HWND)&v15[v21 + 16];
                      memset_0(&v33, 0, 0x54uLL);
                      v26 = this[2];
                      v32 = 13;
                      v33 = i;
                      v36 = v22;
                      LODWORD(v35) = 61440;
                      v34 = 4096;
                      v37 = i;
                      SendMessageW(v26, 0x104Du, 0LL, (LPARAM)&v32);
                      ++i;
                    }
                  }
                }
              }
              LocalFree(v15);
            }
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
      LocalFree(hMem);
    }
  }
}
