/*
 * XREFs of sub_14004FA70 @ 0x14004FA70
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004EA2C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     sub_14004F848 @ 0x14004F848 (sub_14004F848.c)
 * Callees:
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14004F244 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     sub_14004FF28 @ 0x14004FF28 (sub_14004FF28.c)
 *     sub_14005003C @ 0x14005003C (sub_14005003C.c)
 */

__int64 __fastcall sub_14004FA70(HANDLE hExistingToken, int a2, _DWORD *a3, __int64 a4, void *a5)
{
  ULONG LastError; // ebx
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  SIZE_T v11; // rbx
  HANDLE ProcessHeap; // rax
  PSID *v13; // rbx
  ULONG v14; // eax
  NTSTATUS v15; // eax
  PSID *v17; // [rsp+60h] [rbp+18h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  LODWORD(dwBytes) = 0;
  *a3 = 0;
  if ( GetTokenInformation(hExistingToken, TokenUser, 0LL, 0, (PDWORD)&dwBytes)
    || (LastError = GetLastError(), LastError == 122) )
  {
    if ( (_DWORD)dwBytes )
    {
      v11 = (unsigned int)dwBytes;
      ProcessHeap = GetProcessHeap();
      v13 = (PSID *)HeapAlloc(ProcessHeap, 8u, v11);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v17);
      v17 = v13;
      if ( !v13 )
      {
        LastError = 14;
        goto LABEL_33;
      }
      if ( GetTokenInformation(hExistingToken, TokenUser, v13, dwBytes, (PDWORD)&dwBytes) )
      {
        v14 = RtlLengthSid(*v13);
        if ( v14 <= 0x44 )
        {
          memcpy_0(a5, *v13, v14);
          if ( a2 )
          {
            v15 = sub_14004FF28(hExistingToken);
            if ( v15 < 0 )
            {
              LastError = RtlNtStatusToDosError(v15);
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v10 = 44;
                goto LABEL_30;
              }
              goto LABEL_33;
            }
          }
          else
          {
            *a3 = sub_14005003C(hExistingToken);
          }
          LastError = 0;
          goto LABEL_33;
        }
        v9 = WPP_GLOBAL_Control;
        LastError = 87;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 43;
          goto LABEL_30;
        }
      }
      else
      {
        LastError = GetLastError();
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 42;
          goto LABEL_30;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      LastError = 87;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 41;
        goto LABEL_30;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 40;
LABEL_30:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids, LastError);
    }
  }
LABEL_33:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v17);
  return LastError;
}
