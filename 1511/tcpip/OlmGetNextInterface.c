/*
 * XREFs of OlmGetNextInterface @ 0x1C00B9B64
 * Callers:
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 *     OlmReferenceAfInfo @ 0x1C009DEC8 (OlmReferenceAfInfo.c)
 */

PVOID *__fastcall OlmGetNextInterface(PVOID *a1, char a2, __int16 a3, _QWORD *a4)
{
  KIRQL v8; // si
  __int64 v9; // r8
  int v10; // r9d
  PVOID *v11; // rdi
  __int64 v13; // rcx
  int v14; // edx
  _QWORD *v15; // rbx
  int v16; // edx

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  if ( a1 )
    v11 = (PVOID *)*a1;
  else
    v11 = (PVOID *)InterfaceList;
  while ( 1 )
  {
    if ( v11 == &InterfaceList )
    {
      v11 = 0LL;
      goto LABEL_5;
    }
    if ( a2 )
      break;
    if ( a3 == 2 && ((_BYTE)v11[40] & 5) == 5 )
    {
      v14 = 3453;
      v13 = (__int64)v11;
      goto LABEL_12;
    }
    if ( a3 == 23 && ((_BYTE)v11[40] & 0xA) == 0xA )
    {
      v16 = 3460;
      v13 = (__int64)v11;
      goto LABEL_21;
    }
LABEL_19:
    v11 = (PVOID *)*v11;
  }
  if ( !*((_BYTE *)v11 + 304) && !*((_BYTE *)v11 + 305) )
    goto LABEL_19;
  v13 = (__int64)v11;
  if ( ((_DWORD)v11[40] & 1) != 0 )
  {
    v14 = 3436;
LABEL_12:
    OlmReferenceInterface(v13, v14, v9, v10);
    v15 = v11 + 4;
    goto LABEL_22;
  }
  v16 = 3443;
LABEL_21:
  OlmReferenceInterface(v13, v16, v9, v10);
  v15 = v11 + 11;
LABEL_22:
  OlmReferenceAfInfo(v15);
  *a4 = v15;
LABEL_5:
  KeReleaseSpinLock(&InterfaceListLock, v8);
  return v11;
}
