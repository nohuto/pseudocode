/*
 * XREFs of TcpStopRcvWndModule @ 0x1C0126430
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 *     TcpWsdTerminate @ 0x1C01272B4 (TcpWsdTerminate.c)
 */

/*
 * Hex-Rays decompilation failed for TcpStopRcvWndModule @ 0x1C0126430
 * Reason: Hex-Rays returned no pseudocode for 0x1C0126430
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0126430: sub     rsp, 28h
 * 00000001C0126434: mov     rcx, cs:qword_1C01BEDD8
 * 00000001C012643B: and     cs:TcpRcvWndGlobals, 0
 * 00000001C0126442: call    InetReleaseFsbPool
 * 00000001C0126447: call    TcpWsdTerminate
 * 00000001C012644C: mov     eax, 0FF800000h
 * 00000001C0126451: lock xadd cs:TcpStartedModules, eax
 * 00000001C0126459: add     rsp, 28h
 * 00000001C012645D: retn
 */
