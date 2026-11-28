/*
 * XREFs of OlmGetNextInterface @ 0x1C00AA04C
 * Callers:
 *     OlmUpdateTcpGlobalParameters @ 0x1C00A9FBC (OlmUpdateTcpGlobalParameters.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C012C0A0 (OlmNotifyRscIncompatibleCallout.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     OlmReferenceAfInfo @ 0x1C000BEC4 (OlmReferenceAfInfo.c)
 */

PVOID *__fastcall OlmGetNextInterface(PVOID *a1, char a2, __int16 a3, _QWORD *a4)
{
  KIRQL v8; // si
  PVOID *v9; // rdi
  __int64 v11; // rcx
  volatile signed __int32 v12; // edx
  _QWORD *v13; // rbx
  volatile signed __int32 v14; // edx

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  if ( a1 )
    v9 = (PVOID *)*a1;
  else
    v9 = (PVOID *)InterfaceList;
  while ( 1 )
  {
    if ( v9 == &InterfaceList )
    {
      v9 = 0LL;
      goto LABEL_5;
    }
    if ( a2 )
      break;
    if ( a3 == 2 && (*((_BYTE *)v9 + 308) & 5) == 5 )
    {
      v12 = 3479;
      v11 = (__int64)v9;
      goto LABEL_12;
    }
    if ( a3 == 23 && (*((_BYTE *)v9 + 308) & 0xA) == 0xA )
    {
      v14 = 3486;
      v11 = (__int64)v9;
      goto LABEL_21;
    }
LABEL_19:
    v9 = (PVOID *)*v9;
  }
  if ( !*((_BYTE *)v9 + 304) && !*((_BYTE *)v9 + 305) )
    goto LABEL_19;
  v11 = (__int64)v9;
  if ( (*((_DWORD *)v9 + 77) & 1) != 0 )
  {
    v12 = 3462;
LABEL_12:
    OlmReferenceInterface(v11, v12);
    v13 = v9 + 4;
    goto LABEL_22;
  }
  v14 = 3469;
LABEL_21:
  OlmReferenceInterface(v11, v14);
  v13 = v9 + 11;
LABEL_22:
  OlmReferenceAfInfo(v13);
  *a4 = v13;
LABEL_5:
  KeReleaseSpinLock(&InterfaceListLock, v8);
  return v9;
}
